using namespace std;
#include<unistd.h>
#include<sys/types.h>
#include<sys/wait.h>
#include<iostream>
void reader(int rfd)
{
    char buffer[1024];
    while(true)
    {
        read(rfd,buffer,sizeof(buffer));
        cout<<"ger massage: "<<buffer<<endl;
    }
}
void writer(int wfd)
{
    char buffer[128];
    int count = 0;
    while(true)
    {
        snprintf(buffer,sizeof(buffer),"pid = %d,count = %d",getpid(),count++);
        write(wfd,buffer,sizeof(buffer));
        sleep(1);
    }
}
int main()
{
    int pipefd[2];
    pipe(pipefd);
    int rfd=pipefd[0];
    int wfd=pipefd[1];
    pid_t id=fork();
    if(id==0)
    {
        close(rfd);
        writer(wfd);
        exit(0);
    }
    close(wfd);
    reader(rfd);
    waitpid(id,nullptr,0);
    return 0;
}