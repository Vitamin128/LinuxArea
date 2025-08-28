using namespace std;
#include<iostream>
#include<unistd.h>
#include<signal.h>
int main()
{
    int count=0;
    alarm(1);
    while(true)
    {
        count++;
        cout<<"count:"<<count<<endl;
    }
    return 0;
}