#include<iostream>
#include<string>
#include"Reactor.hpp"
#include"Listener.hpp"
#include"Log.hpp"
#include"Common.hpp"
#include"NetCal.hpp"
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
    std::shared_ptr<Cal> cal=std::make_shared<Cal>();
    std::shared_ptr<Protocol> protocol=std::make_shared<Protocol>([cal](Request& req)->Response{return cal->Execute(req);});
    
    std::shared_ptr<Connection> conn=std::make_shared<Listener>(port);

    
    conn->RegisterHandler([&protocol](std::string &inbuffer)->std::string{
        LOG(LogLevel::DEBUG)<<"进入到匿名函数中...";
        std::string response_str;
        while(true)
        {
            std::string package;
            if(!protocol->Decode(inbuffer,&package))
            break;
            response_str+=protocol->Excute(package);
        }
        LOG(LogLevel::DEBUG)<<"结束匿名函数中...."<<response_str;
        return response_str;
    });

    std::shared_ptr<Reactor> reactor=std::make_shared<Reactor>();
    // tsvr->AddConnection(conn);
    reactor->AddConnection(conn);
    reactor->Loop();
    return 0;
}