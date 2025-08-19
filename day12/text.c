#include<sys/stat.h>
int main()
{
    mkfifo("p2",664);
    return 0;
}