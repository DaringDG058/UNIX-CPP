#include <iostream>
#include <unistd.h>
#include <stdlib.h>
#include <sys/wait.h>

int main() {
    pid_t pid = fork();

    if (pid < 0) {
        perror("fork failed");
        exit(1);
    }

    if (pid == 0) {
        std::cout << "Child running → exiting now." << std::endl;
        exit(0);
    } else {
        int status;
        wait(&status);  // parent collects child → no zombie
        std::cout << "Parent collected child. No zombie created." << std::endl;

        system("ps -l | grep Z");  // no zombie should appear
    }

    return 0;
}

