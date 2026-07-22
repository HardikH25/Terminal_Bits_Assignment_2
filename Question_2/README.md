### Command Explanations

1. `gcc server_monitor.c -o server_monitor`: I compiled the C program into an executable binary. I observed that no syntax errors were thrown.
2. `./server_monitor`: I executed the program. I observed the parent process detect the unresponsive child after 2 seconds, send a kill signal, and successfully reap it to prevent a zombie.

### Conceptual Explanation

* **Process Creation:** `fork()` duplicates the parent to create a child process.
* **Monitoring:** The parent uses `waitpid()` with the `WNOHANG` flag to check if the child is still running without blocking the parent's execution.
* **Signal Handling:** When the parent determines the child is unresponsive, it uses `kill(pid, SIGKILL)` to force-terminate it.
* **Zombie Prevention:** After sending the kill signal, the parent makes a final blocking `waitpid()` call to collect the terminated child's exit status.
