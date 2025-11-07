#pragma once
#include<iostream>
#include<string>
#include"Connection.hpp"
class Channel:public Connection
{
    public:
    Channel(int sockfd)
    {
        SetNonBlock(sockfd);
        SetFd(sockfd);
    }
    void Recver() override
    {
        LOG(LogLevel::DEBUG)<<"事件被派发到Channel模块";
    }
    void Sender() override
    {

    }
    void Excepter() override
    {

    }
    ~Channel()
    {

    }
};