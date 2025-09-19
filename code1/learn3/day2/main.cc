#include<iostream>
#include"log.hpp"
using namespace std;
using namespace LogModule;
int main()
{
    Enable_File_Log_Strategy();
    LOG(LogLevel::DEBUG) << "hello world" << 3.14 << 1234;
    LOG(LogLevel::INFO) << "hello world" << 3.14 << 1234;
    LOG(LogLevel::WARNING) << "hello world" << 3.14 << 1234;
}