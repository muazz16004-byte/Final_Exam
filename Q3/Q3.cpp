#include <iostream>
#include <cstdio>
#include <cstdlib>
#include <sys/types.h>
#include <sys/wait.h>
#include <unistd.h>
using namespace std;

int main() {
    pid_t pid = fork();
    if (pid < 0) {
        perror("fork");
        return 1;
    }
    if (pid == 0) {
        cout << "Child process ID: " << getpid() << endl;
        exit(0);
    }
    wait(NULL);
    cout << "Parent process ID: " << getpid() << endl;
    cout << "Child completed" << endl;
    return 0;
}
