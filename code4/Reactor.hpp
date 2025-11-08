#pragma once

#include <iostream>
#include <memory>
#include <unordered_map>
#include "Epoller.hpp"
#include "Connection.hpp"

class Reactor
{
    static const int revs_num = 128;

private:
    bool IsConnectionExists(std::shared_ptr<Connection> &conn)
    {
        for (auto item : _connections)
        {
            if (item.second == conn)
            {
                return true;
            }
        }
        return false;
    }
    bool IsSocketfdExist(int sockfd)
    {
        auto iter = _connections.find(sockfd);
        if (iter == _connections.end())
        {
            return false;
        }
        return true;
    }
    bool IsEmpty(const std::unordered_map<int, std::shared_ptr<Connection>> &connections)
    {
        if (connections.size() == 0)
        {
            return true;
        }
        return false;
    }
    int LoopOnce(int timeout)
    {
        return _epoller_ptr->WaitEvent(_revs, revs_num, timeout);
    }
    void DisPatcher(int n)
    {
        for (int i = 0; i < n; i++)
        {
            int sockfd = _revs[i].data.fd;
            uint32_t revents = _revs[i].events;
            if (revents & EPOLLERR)
                revents |= (EPOLLIN | EPOLLOUT);
            if (revents & EPOLLHUP)
                revents |= (EPOLLIN | EPOLLOUT);
            if (revents & EPOLLIN)
            {
                if (IsSocketfdExist(sockfd))
                    _connections[sockfd]->Recver();
            }
            if (revents & EPOLLOUT)
            {
                if (IsSocketfdExist(sockfd))
                    _connections[sockfd]->Sender();
            }
        }
    }

public:
    Reactor() : _epoller_ptr(std::make_unique<Epoller>()), _isrunning(false)
    {
    }
    void Loop()
    {
        if (IsEmpty(_connections))
        {
            return;
        }
        _isrunning = true;
        while (_isrunning)
        {
            PrintConnection();
            int n = LoopOnce(1000);
            DisPatcher(n);
        }
        _isrunning = false;
    }
    void AddConnection(std::shared_ptr<Connection> &conn)
    {
        if (IsConnectionExists(conn))
        {
            LOG(LogLevel::ERROR) << "CONNECTION HAS EXISTED";
            return;
        }
        uint32_t events = conn->GetEvent();
        int sockfd = conn->GetSockFd();
        _epoller_ptr->AddEvent(sockfd, events);
        conn->SetOwner(this);
        _connections[sockfd] = conn;
    }
    void EnableReadWrite(int sockfd,bool enableread,bool enablewrite)
    {
        if(!IsSocketfdExist(sockfd))
        {
            LOG(LogLevel::WARNING)<<"ENABLEREADWRITE,CONN IS EXISTS";
            return;
        }
        uint32_t new_event=(EPOLLET|(enableread?EPOLLIN:0)|(enablewrite?EPOLLOUT:0));
        _connections[sockfd]->SetEvent(new_event);
        _epoller_ptr->Modevent(sockfd,new_event);
    }
    void DelConnection(int sockfd)
    {
        _epoller_ptr->DelEvent(sockfd);

        _connections.erase(sockfd);

        close(sockfd);

        LOG(LogLevel::INFO)<<"CLIENT QUIT:"<<sockfd;
    }
    void PrintConnection()
    {
        std::cout<<"当前Reactor正在进行管理的fd list:";
        for(auto& conn:_connections)
        {
            std::cout<<conn.second->GetSockFd()<<" ";
        }
        std::cout<<"\r\n";
    }
    ~Reactor()
    {
    }
    void Stop()
    {
        _isrunning = false;
    }

private:
    // Epoll模型
    std::unique_ptr<Epoller> _epoller_ptr;
    // 所有的连接
    std::unordered_map<int, std::shared_ptr<Connection>> _connections;
    // 执行位
    bool _isrunning;
    // 可执行的套接字
    struct epoll_event _revs[revs_num];
};
