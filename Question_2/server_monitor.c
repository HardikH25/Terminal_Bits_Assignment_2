#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <signal.h>

int main() {
    pid_t pid = fork();

    if (pid < 0) {
        perror("Fork failed");
        exit(1);
    } else if (pid == 0) {
        printf("Child process (PID %d) running...\n", getpid());
        sleep(10); 
        exit(0);
    } else {
        printf("Parent monitoring child (PID %d)...\n", pid);
        sleep(2); 
        
        int status;
        pid_t result = waitpid(pid, &status, WNOHANG);
        
        if (result == 0) {
            printf("Child unresponsive. Terminating...\n");
            kill(pid, SIGKILL);
            waitpid(pid, &status, 0); 
            printf("Zombie prevented. Child terminated.\n");
        }
    }
    return 0;
}
