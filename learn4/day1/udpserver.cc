#include<iostream>
#include<memory>
#include"udpserver.hpp"
using namespace std;

string defaulthandler(const string& msg)
{
    string hello = "hello ";
    return hello + msg;
}

int main(int argc,char* argv[])
{
    if(argc!=2)
    {
        cerr<<"Usage: ./udpclient port"<<endl;
        return 1;
    }
    uint16_t port=stoi(argv[1]);

    Enable_Console_Log_Strategy();

    unique_ptr<UdpServer> udpserver = make_unique<UdpServer>(port,defaulthandler);
    udpserver->Init();
    udpserver->Start();
    return 0;
}