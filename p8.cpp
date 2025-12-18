#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <iostream>
using namespace std;
void pr_exit(int status){
    if (WIFEXITED(status))
        cout << "Normal termination, exit status = " << WEXITSTATUS(status) << endl;
    else if (WIFSIGNALED(status))
        cout << "Abnormal termination, signal number = " << WTERMSIG(status) << endl;
    else if (WIFSTOPPED(status))
        cout << "Child stopped, signal number = " << WSTOPSIG(status) << endl;
}
int main(){
    pid_t pid, childpid;
    int status;
    pid = fork();
    if (pid == -1){
        perror("Unable to fork process\n");
        return 0;
    }
    if (pid == 0){
        exit(32);
    }
    childpid = wait(&status);
    pr_exit(status);
    pid = fork();
    if (pid == -1){
        perror("Unable to fork process\n");
        return 0;
    }
    if (pid == 0){
        abort();
    }
    childpid = wait(&status);
    pr_exit(status);
    pid = fork();
    if (pid == -1){
        perror("Unable to fork process\n");
        return 0;
    }
    if (pid == 0){
        int res = 5/0;
    }
    childpid = wait(&status);
    pr_exit(status);
}
