#pragma once
#include<iostream>
#include<string>
#include"Connection.hpp"

#define SIZE 1024
class Channel:public Connection
{
    public:
    Channel(int sockfd,InetAddr client_addr):_sockfd(sockfd),_client_addr(client_addr)
    {
        SetNonBlock(sockfd);
    }
    void Recver() override
    {
        char buffer[SIZE];
        while (true)
        {
            buffer[0]=0;
            ssize_t n=recv(_sockfd,buffer,SIZE-1,0);
            if(n>0)
            {
                buffer[n]=0;
                inbuffer+=buffer;
            }
            else if(n==0)
            {
                Excepter();
                return;
            }
            else
            {
                if(errno==EAGAIN||errno==EWOULDBLOCK)
                {
                    break;
                }
                else if (errno==EINTR)
                {
                    continue;
                }
                else
                {
                    Excepter();
                    return;
                }
                
            }
        }
        LOG(LogLevel::DEBUG)<<"CHANNEL:INBUFFER:\n"<<inbuffer;
        if(!inbuffer.size())
        {
            outbuffer+=_handler(inbuffer);
        }
        if(!outbuffer.size())
        {
            Sender();
        }
        
    }
    void Sender() override
    {
        while (true)
        {
            ssize_t n=send(_sockfd,outbuffer.c_str(),outbuffer.size(),0);
            if(n>0)
            {
                outbuffer.erase(0,n);
                if(outbuffer.empty())
                {
                    return;
                }
            }
            else if(n==0)
            {
                break;
            }
            else
            {
                if(errno==EAGAIN||errno==EWOULDBLOCK)
                break;
                if (errno==EINTR)
                continue;
                else
                {
                    Excepter();
                    return;
                }
                
            }
        }
        
    }
    void Excepter() override
    {

    }
    int GetSockFd() override
    {
        return _sockfd;
    }
    std::string& Inbuffer()
    {
        return inbuffer;
    }
    void AppendOutBuffer(const std::string& out)
    {
        outbuffer+=out;
    }
    ~Channel()
    {

    }
    private:
    int _sockfd;
    std::string inbuffer;
    std::string outbuffer;
    InetAddr _client_addr;
};