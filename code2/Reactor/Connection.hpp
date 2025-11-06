#pragma once
#include<string>
#include<iostream>

class Connection
{
    public:
    Connection()
    {}
    ~Connection()
    {}
    private:
    int _sockfd;
    std::string _inbuffer;
    std::string _outbuffer;
};