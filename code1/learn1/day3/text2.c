#include<stdio.h>
#include<sys/types.h>
#include<sys/stat.h>
#include<fcntl.h>
#include<unistd.h>
#include<string.h>
int main()
{
  int fd=open("myfile",O_RDONLY);
  if(fd<0)
  {
    perror("open");
  }
  char buffer[128];
  while(1)
  {
    ssize_t s=read(fd,buffer,5);
    if(s>0)
    {
      printf("%s",buffer);
    }
    else{
      break;
    }
  }
  close(fd);
  return 0;
}
