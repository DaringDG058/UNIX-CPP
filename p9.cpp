#include <unistd.h>
#include <sys/types.h>
#include <stdio.h>
#include <stdlib.h>
#include <iostream>
using namespace std;
void charatatime(const char *str)
{

int i=0;
while (str[i] != '\0')
{putc(str[i], stdout);
//cout<<str[i];
i++;
}
}

int main(int argc , char *argv[])
{
pid_t pid;
if ((pid = fork()) ==-1)
{
perror("Fork Error");
return 0;
}
if (pid == 0)
charatatime("CHILD PROCESS WRITING DATA TO THE TERMINAL\n");
if (pid > 0)
charatatime("parent process writing the data to terminal\n");
return 0;
}
