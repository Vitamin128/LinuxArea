#include<iostream>
#include<string>
#include"Listener.hpp"
#include"TcpServer.hpp"
#include"Log.hpp"
#include"Common.hpp"

using namespace LogModule;
static void Usage(std::string proc)
{
    std::cerr<<"Usage:"<<proc<<"port"<<std::endl;
}

int main(int argc,char* argv[])
{
    if(argc!=2)
    {
        Usage(argv[0]);
        exit(USAGE_ERR);
    }
    EnableConsoleLogStrategy;
    uint16_t port=std::stoi(argv[1]);

    std::shared_ptr<Connection> conn=std::make_shared<Listener>(port);
    std::shared_ptr<TcpServer> tsvr=std::make_shared<TcpServer>();
    tsvr->AddConnection(conn);
    tsvr->Start();
    return 0;
}