#pragma once
#include<iostream>
#include<string>
#include"Connection.hpp"
class Channel:public Connection
{
    public:
    Channel(int sockfd)
    {
        SetFd(sockfd);
    }
    void Recver() override
    {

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