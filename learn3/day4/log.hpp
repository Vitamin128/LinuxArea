#include <iostream>
#include <cstdio>
#include <string>
#include <filesystem> //C++17
#include <sstream>
#include <fstream>
#include <memory>
#include <ctime>
#include <unistd.h>
#include <mutex>
using namespace std;
namespace LogModule
{
    pthread_mutex_t mutex = PTHREAD_MUTEX_INITIALIZER;
    class LogStrategy
    {
    public:
        virtual void SyncLog(const std::string &message) = 0;
    };
    class ConsoleLogStrategy : public LogStrategy
    {
    public:
        ConsoleLogStrategy() {}
        void SyncLog(const string &message) override
        {
            pthread_mutex_lock(&mutex);
            cout << message << endl;
            pthread_mutex_unlock(&mutex);
        }
        ~ConsoleLogStrategy() {}
    };
    const std::string defaultpath = "./log";
    const std::string defaultfile = "my.log";
    class FileLogStrategy : public LogStrategy
    {
    public:
        FileLogStrategy(const string &path = defaultpath, const string &file = defaultfile)
            : _path(path),
              _file(file)
        {
            pthread_mutex_lock(&mutex);
            if (std::filesystem::exists(_path))
            {
                return;
            }
            try
            {
                std::filesystem::create_directories(_path);
            }
            catch (const std::filesystem::filesystem_error &e)
            {
                cerr << e.what() << endl;
            }
            pthread_mutex_unlock(&mutex);
        }
        void SyncLog(const std::string &message) override
        {
            pthread_mutex_lock(&mutex);
            std::string filename = _path + (_path.back() == '/' ? "" : "/") + _file; // "./log/" + "my.log"
            std::ofstream out(filename, std::ios::app);                              // 追加写入的 方式打开
            if (!out.is_open())
            {
                return;
            }
            out << message << endl;
            out.close();
            pthread_mutex_unlock(&mutex);
        }
        ~FileLogStrategy()
        {
        }

    private:
        std::string _path; // 日志文件所在路径
        std::string _file; // 日志文件本身
    };
}