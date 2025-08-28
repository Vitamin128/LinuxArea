using namespace std;
#include<iostream>
#include<unistd.h>
#include<signal.h>
int count=0;
void handler(int sig)
{
    cout<<"I am "<<sig<<endl;
    exit(0);
}
int main()
{
    signal(SIGALRM,handler);
    alarm(1);
    while(true)
    {
        count++;
        cout<<"count:"<<count<<endl;       
    }
    return 0;
}