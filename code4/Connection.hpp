#pragma once
#include<iostream>
#include<string>
#include"InetAddr.hpp"

class TcpServer;

class Connection
{
    public:
    Connection()
    {}
    virtual void Recver()=0;
    virtual void Sender()=0;
    virtual void Excepter()=0;

    void SetEvent(const uint32_t &events)
    {
        _events=events;
    }
    uint32_t GetEvent()
    {
        return _events;
    }
    void SetFd(int sockfd)
    {
        _sockfd=sockfd;
    }
    int GetFd()
    {
        return _sockfd;
    }
    void SetOwner(TcpServer* owner)
    {
        _owner=owner;
    }
    TcpServer* GetOwner()
    {
        return _owner;
    }
    ~Connection()
    {

    }
    private:
    int _sockfd;
    std::string _inbuffer;
    std::string _outbuffer;
    TcpServer* _owner;
    InetAddr _client_addr;
    uint32_t _events;
};