#include<stdio.h>
#include<string.h>
int main()
{
  const char* msg="hello,fwrite!!!\n";
  fwrite(msg,8,1,stdout);
  fprintf(stdout,"11232131231231");
  return 0;

}
