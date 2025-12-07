#pragma once
#include<iostream>
#include<string>
#include"InetAddr.hpp"
#include<functional>
#include"Log.hpp"
class Reactor;

using handler_t=std::function<std::string(std::string&)>;

class Connection
{
    public:
    Connection():_events(0),_owner(nullptr)
    {}
    virtual void Recver()=0;
    virtual void Sender()=0;
    virtual void Excepter()=0;
    virtual int GetSockFd()=0;
    void SetEvent(const uint32_t &events)
    {
        _events=events;
    }
    uint32_t GetEvent()
    {
        return _events;
    }
    void SetOwner(Reactor* owner)
    {
        _owner=owner;
    }
    Reactor* GetOwner()
    {
        return _owner;
    }
    ~Connection()
    {

    }
    void RegisterHandler(handler_t handler)
    {
        _handler=handler;
    }
    handler_t _handler;
    private:
    Reactor* _owner;
    uint32_t _events;
};