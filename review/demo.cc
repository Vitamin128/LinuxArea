#include <asm-generic/socket.h>
#include <cstdio>
#include <cstring>
#include<iostream>
#include <netinet/in.h>
#include <sys/socket.h>

const int MAX_EVENTS=100;
const int BUFFER_SIZE=1024;
const int SERVER_PORT=8888;

int serup_listener()
{
    int listen_fd=socket(AF_INET,SOCK_STREAM,0);
    if(listen_fd<0)
    {
        perror("socket error");
        return -1;
    }
    int opt=1;
    setsockopt(listen_fd,SOL_SOCKET,SO_REUSEADDR,&opt,sizeof(opt));

    struct sockaddr_in server_addr;
    memset(&server_addr,0,sizeof(server_addr));
}