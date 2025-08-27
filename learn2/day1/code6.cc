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
    signal(SIGALRM,handler);
    alarm(1);
    int i=0;
    while(true)
    {
        cout<<i++<<endl;
    }
    return 0;
}