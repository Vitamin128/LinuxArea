using namespace std;
#include<iostream>
#include<unistd.h>
#include<signal.h>
int main()
{
    while(true)
    {
        cout << "Running..." << endl;
        sleep(1);
    }
}