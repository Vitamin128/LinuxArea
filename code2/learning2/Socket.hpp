#pragma once
#include"Common.hpp"
#include"Log.hpp"
#include"InetAddr.hpp"

namespace SocketModule
{
    using namespace LogModule;
    const static int gbacklog=16;
    
    class Socket
    {
        public:
        virtual ~Socket()=0;
        virtual void SocketOrDie()=0;
        virtual void BindOrDie(uint16_t port)=0;
        virtual void ListenOrDie(int backlog)=0;
        virtual std::shared_ptr<Socket> Accept(InetAddr* client)=0;
        virtual void Close()=0;
        virtual int Recv(std::string* out)=0;
        virtual int send(const std::string& message)=0;
        virtual int Connect(const std::string& server_ip,uint16_t port)=0;
        virtual int Fd()=0;
        void BuildTcpSocketMethod(uint16_t port,int backbag=gbacklog)
        {
            SocketOrDie();
            BindOrDie(port);
            ListenOrDie(backbag);
        }
        void BuildTcpClientSocketMethod()
        {
            SocketOrDie();
        }
    };

    const static int defaultfd=-1;
    class TcpSocket:public Socket
    {
        public:
        TcpSocket():_sockfd(defaultfd)
        {}
        TcpSocket(int fd):_sockfd(fd)
        {}
        ~TcpSocket(){}
        void SocketOrDie() override
        {
            _sockfd=socket(AF_INET,SOCK_STREAM,0);
            if(_sockfd<0)
            {
                LOG(LogLevel::FATAL)<<"SOCKET ERROR";
                exit(SOCKET_ERR);
            }
            int opt=1;
            setsockopt(_sockfd,SOL_SOCKET,SO_REUSEADDR,&opt,sizeof(opt));
            LOG(LogLevel::INFO)<<"SOCKET SUCCESS:"<<_sockfd;
        }

        void BindOrDie(uint16_t port)override
        {
            InetAddr locale_t(port);
            int n=bind(_sockfd,locale_t.NetAddrPtr(),locale_t.NetAddrLen());
            if(n<0)
            {
                LOG(LogLevel::FATAL)<<"BIND ERROR";
                exit(BIND_ERR);
            }
            LOG(LogLevel::INFO)<<"BIND SUCCESS";
        }
        void ListenOrDie(int backlog)override
        {
            int n=listen(_sockfd,gbacklog);
            if(n<0)
            {
                LOG(LogLevel::FATAL)<<"LISTEN ERROR";
                exit(LISTEN_ERR);
            }
            LOG(LogLevel::INFO)<<"LISTEN SUCCESS";
        }
        
        private:
        int _sockfd;
    };
}