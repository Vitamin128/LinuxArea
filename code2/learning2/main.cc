#include"Log.hpp"
using namespace LogModule;
int main()
{
    // EnableConsoleLogStrategy;
    EnableFileLogStrategy;
    LOG(LogLevel::INFO)<<"111111";
    LOG(LogLevel::INFO)<<"222222";
    LOG(LogLevel::INFO)<<"333333";
    LOG(LogLevel::INFO)<<"444444";
}