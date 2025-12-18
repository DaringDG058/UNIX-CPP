#include <sys/types.h>
#include <sys/wait.h>
#include <errno.h>
#include <unistd.h>
#include <stdlib.h>
#include <iostream>
using namespace std;

int status;

int system(const char *cmd)
{
  pid_t pid;
  if (cmd == NULL)
       return(1);            
  
  if ( (pid = fork()) < 0) {
    status = -1;
  }
  if (pid == 0) {              // child 
      execl("/bin/sh", "sh", "-c", cmd ,(char *) 0);
     _exit(127);              //Execl Error
   }
  if(pid >0){                  // parent 
             while (wait(&status) < 0)
               if (errno != EINTR)
                {
                  status = -1; // error other than EINTR from wait
                  break;
                }
          } 
   return(status);
}
int main()
{
   if ((status = system("date")) < 0)
       perror("system error");
   if ( (status = system("uname")) < 0)
       perror("system error");
   if ( (status = system("sys.cpp")) < 0)
       perror("system error");
   return 0;
}
