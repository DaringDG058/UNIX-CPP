//3. Write a program that reads every 100th byte from the file, where the file name is given as command -line argument

#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <fcntl.h>
#include <iostream>
using namespace std;

int main(int argc,char *argv[])
{
 int fd,n,skval;
 char c;
 if(argc!=2)
 {
	cout<<"usage: ./a.out FileName\n";
	exit(1);
  }
  if((fd= open(argv[1], O_RDONLY))==-1) {
  	cout<<"Can't open file "<<argv[1]<<" for Reading\n";
  	exit(0);
	}while((n=read(fd,&c,1))==1)
{
 cout<<"\nChar: "<<c;
 skval=lseek(fd,99,1);
 cout<<"\nNew seek value is:"<<skval;
}
cout<<endl;
exit(0);    
}
