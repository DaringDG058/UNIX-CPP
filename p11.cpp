#include <signal.h>
#include <unistd.h>
#include <stdlib.h>
#include <iostream>
using namespace std;
int main()
{
signal(SIGINT,SIG_DFL) ;
while(1)
 cout<<"\n hello";
 return 0;
 }
