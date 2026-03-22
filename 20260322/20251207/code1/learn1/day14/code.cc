#include<sys/ipc.h>
#include<sys/shm.h>
#include<stdlib.h>
#include<errno.h>
using namespace std;
#include<iostream>
int main()
{
    key_t key = ftok("./", 'a');
    cout<<key<<endl;
    return 0;
}