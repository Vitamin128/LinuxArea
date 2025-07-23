#include<cstdio>
#include<iostream>
#include<cstring>
#include<cstdlib>
#include<unistd.h>
#include<sys/types.h>
#include<sys/wait.h>
#include<iostream>
#define COMMAND_SIZE 1024
#define FORMAT "[%s@%s %s]@ "
#define MAXARGC 128
using namespace std;
char *g_argv[MAXARGC];
int g_argc=0;
void printargv()
{
  for(int i=0;i<g_argc;i++)
  {

    cout<<i<<":"<<g_argv[i]<<endl;
  }

}
const char *GetUserName()
{
  const char*name=getenv("USER");
  return name == NULL?"None":name;
}
const char* GetHostName()
{
  const char *hostname=getenv("HOSTNAME");
  return hostname == NULL ? "None" : hostname;
}
const char* GetPwd()
{
  const char* pwd=getenv("PWD");
  return pwd == NULL ? "None" : pwd;
}
const char* DieName(const char* pwd);
void MakeCommandLine(char cmd_prompt[],int size)
{
  snprintf(cmd_prompt,size,FORMAT,GetUserName(),GetHostName(),DieName(GetPwd()));
}
void PrintCommandPrompt()
{
  char prompt[COMMAND_SIZE];                                      
  MakeCommandLine(prompt,sizeof(prompt));                         
	printf("%s",prompt);           
  fflush(stdout);
}
bool GetCommandline(char* out,int size)
{
  char*c=fgets(out,size,stdin);
  if(c == NULL)
  {
    return false;
  }
  else{
    c[strlen(c)-1]=0;
  }
  if(strlen(c) == 0)
  {
    return false;
  }
  return true;
}
const char* DieName(const char* pwd)
{
  for(int i=strlen(pwd)-1;i>=0;i--)
  {
    if(pwd[i]=='/')
    {
      return pwd+i+1;
    }
  }
  return "BUG";
}
bool CommandParse(char* Commandline)
{
  #define SEP " "
  g_argc = 0;
  g_argv[g_argc++] = strtok(Commandline,SEP);
  while((bool)(g_argv[g_argc++]=strtok(nullptr,SEP)));
  g_argc--;
  return true;
}
int Execute()
{
  pid_t id=fork();
  if(id==0)
  {
    execvp(g_argv[0],g_argv);
    exit(1);
  }
  waitpid(id,nullptr,0);
  return 0;
}
int main()
{
  while(true)
  {
    PrintCommandPrompt();
    char Commandline[COMMAND_SIZE];
    if(!GetCommandline(Commandline,sizeof(Commandline)))
    {
      continue;
    }
    CommandParse(Commandline);
    Execute();
  }
}
