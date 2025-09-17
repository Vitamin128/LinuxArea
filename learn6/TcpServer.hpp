#pragma once
#include "Common.hpp"
#include "Log.hpp"
#include "InetAddr.hpp"
#include "ThreadPool.hpp"
#include <sys/wait.h>
#include <signal.h>
#include <pthread.h>
using namespace std;
// 服务器往往是禁止拷贝的
using namespace LogModule;
using namespace ThreadPoolModule;

using func=function<string(const string&,InetAddr&)>;

const static int defaultsockfd=-1;
const static int backlog=8;

class TcpServer:public NoCopy
{
public:
    TcpServer(uint16_t port,func )
private:
    uint16_t _port;
    int _listensockfd;
    bool _isrunning;
    func _func;
};