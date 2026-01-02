#include <asm-generic/socket.h>
#include <cstdio>
#include <cstdlib>
#include<sys/epoll.h>
#include<iostream>
#include<sys/socket.h>
#include<netinet/in.h>
#include<unistd.h>
#include<cstring>
int main()
{
    int server_fd=socket(AF_INET,SOCK_STREAM,0);
    if(server_fd==-1)
    {
        std::cerr<<"无法创建套接字"<<std::endl;
        return -1;
    }

    int opt=1;
    setsockopt(server_fd,SOL_SOCKET,SO_REUSEADDR, &opt, sizeof(opt));

    sockaddr_in address{};
    address.sin_family=AF_INET;
    address.sin_addr.s_addr=INADDR_ANY;
    address.sin_port=htonl(8080);

    if(bind(server_fd,reinterpret_cast<const sockaddr*>(&address),sizeof(address))<0)
    {
        std::cerr<<"绑定失败"<<std::endl;
        close(server_fd);
        return -1;
    }

    if(listen(server_fd,3)<0)
    {
        std::cerr<<"监听失败"<<std::endl;
        close(server_fd);
        return -1;
    }


    int epfd=epoll_create(1);
    if(epfd==-1)
    {
        perror("epoll_create error");
        exit(1);
    }

    struct epoll_event ev;
    ev.events=EPOLLIN;
    ev.data.fd=server_fd;

    epoll_ctl(epfd,EPOLL_CTL_ADD,server_fd,&ev);
    struct epoll_event events[1024];

    while(true)
    {
        int nfds=epoll_wait(epfd,events,1024,-1);
        for(int i=0;i<nfds;++i)
        {
            if(events[i].data.fd==server_fd)
            {
                int client_fd=accept(server_fd)
            }
            else if()
            {

            }
            else {
            
            }
        }
    }
}

