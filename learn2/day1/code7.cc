using namespace std;
#include<iostream>
#include<signal.h>
#include<unistd.h>
void handler(int sig)
{
    cout<<"get sig:"<<sig<<endl;
    sleep(1);
}
int main()
{
    signal(8,handler);
    int a=5/0;
    return 0;
}