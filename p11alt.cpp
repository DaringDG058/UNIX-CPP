#include <iostream>
#include <signal.h>
#include <unistd.h>

using namespace std;

// 1. Function to CATCH the signal
void signal_handler(int signum) {
    cout << "\n[CATCH] Signal " << signum << " received! Custom handler running.\n";
}

int main() {
    // --- PART A: IGNORE ---
    cout << "1. Now IGNORING SIGINT for 5 seconds. Try pressing Ctrl+C..." << endl;
    signal(SIGINT, SIG_IGN); 
    sleep(5);

    // --- PART B: CATCH ---
    cout << "\n2. Now CATCHING SIGINT. Try pressing Ctrl+C..." << endl;
    signal(SIGINT, signal_handler);
    sleep(5);

    // --- PART C: DEFAULT (ACCEPT) ---
    cout << "\n3. Now DEFAULT action (Accept). Press Ctrl+C to kill the program." << endl;
    signal(SIGINT, SIG_DFL);
    
    while(1) {
        cout << "Running... " << flush;
        sleep(1);
    }

    return 0;
}