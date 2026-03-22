using namespace std;
#include<iostream>
#include<signal.h>
#include<unistd.h>
void handler(int sig)
{
    cout<<"get sig:"<<sig<<endl;
    exit(1);
}
int main()
{
    signal(3,handler);
    while(true)
    {
        cout<<"pid = "<<getpid()<<endl;
        sleep(1);
    }
    return 0;
}