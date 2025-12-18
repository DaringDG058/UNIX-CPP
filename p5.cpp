#include <stdio.h>
#include <stdlib.h>
#include <sys/types.h>
#include <unistd.h>
int main()
{
  pid_t pid;
  printf("\n Begining\n");
  if((pid=fork())==-1)
  {
    printf("\n Unable to creat child\n");
    return 0;
  }
  if(pid==0)
  {
    printf("\n In Child, pid is %d\t parent pid is%d\n",getpid(),getppid());
  }
  if(pid>0)
  {
    printf("\n In Parent, pid is %d\t G parent pid is%d\n",getpid(),getppid());
  }
  printf("\n end of main\n");
  return 0;
}
