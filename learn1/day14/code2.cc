#include<sys/ipc.h>
#include<sys/shm.h>
#include<stdlib.h>
#include<stdio.h>
#include<errno.h>
using namespace std;
#include<iostream>
int main()
{
    shmctl(1,IPC_RMID,nullptr);
}