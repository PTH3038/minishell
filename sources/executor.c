#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

#include "executor.h"

void fork_and_execute(char *argv[]) {
    pid_t pid = fork();

    if (pid == 0) {
        execvp(argv[0], argv);

        // If execvp returns, it must have failed => these line below will be executed:
        perror("execvp");
        exit(1);
    }
    else if (pid > 0) {
        int status;
        if (waitpid(pid, &status, 0) == -1) {

            // If waitpid fails, print an error message and exit the loop
            perror("waitpid");
            exit(1);
        }
    }
    else {
        perror("fork");
    }
}