#include <iostream>
#include <unistd.h>
#include <stdlib.h>

int main() {
    pid_t pid = fork();

    if (pid < 0) {
        perror("fork failed");
        exit(1);
    }

    if (pid == 0) {
        // Child exits immediately → becomes a zombie
        std::cout << "Child process exiting. PID = " << getpid() << std::endl;
        exit(0);
    } else {
        // Parent sleeps → child will be a zombie during this time
        std::cout << "Parent sleeping. Child should now be a zombie." << std::endl;
        std::cout << "Run 'ps -u' in another terminal to observe the zombie." << std::endl;

        sleep(20);  // keep parent alive so zombie is visible

        system("ps -l | grep Z");  // verify zombie
    }

    return 0;
}
