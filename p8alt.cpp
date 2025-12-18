#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <iostream>

using namespace std;

void pr_exit(int status) {
    if (WIFEXITED(status))
        cout << "\nNormal termination, exit status = " << WEXITSTATUS(status);
    else if (WIFSIGNALED(status))
        cout << "\nAbnormal termination, signal number = " << WTERMSIG(status);
    else if (WIFSTOPPED(status))
        cout << "\nChild stopped, signal number = " << WSTOPSIG(status);
    cout << endl;
}

int main() {
    pid_t pid;
    int status;

    if ((pid = fork()) == -1) {
        perror("\nFork Error");
        return 1;
    }

    if (pid == 0) { // Child process
        cout << "Child (PID: " << getpid() << ") is running..." << endl;
        
        // Force an exit code or a crash
        // To show "Normal termination", use: exit(7);
        // To show "Abnormal termination", we divide by zero:
        int a = 10, b = 0;
        int r = a / b; 
        
        exit(0); // Should not reach here if it crashes
    } else { // Parent process
        // Parent waits here until child finishes
        wait(&status); 
        cout << "Parent: Child has finished.";
        pr_exit(status); 
    }

    return 0;
}