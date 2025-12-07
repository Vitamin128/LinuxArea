using namespace std;
#include <iostream>
#include<unistd.h>
int main()
{
    while(true)
    {
        cout<<"hello\r\nworld";
        fflush(stdout);
        sleep(1);
    }
}