#include"processpool.hpp"
int main()
{
    processpool pp(5);
    pp.Start();
    int cnt=10;
    while(cnt--)
    {
        pp.Run();
        sleep(1);
    }
    pp.Stop();
    return 0;
}