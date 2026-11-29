#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <sys/wait.h>
#include "tokenize.h"

#define MAX_LINE 1024
#define MAX_ARGV 64

int main() {
    char line[MAX_LINE];
    char *argv[MAX_ARGV];
    int argc;

    while(1) {
        printf("minishell> ");
        fflush(stdout); //Ensure prompts are displayed immediately
        
        if (fgets(line, MAX_LINE, stdin) == NULL) {
            printf("Bye!\n");
            break;
        }

        line[strcspn(line, "\r\n")] = '\0'; // Remove newline character

        if (strcmp(line, "exit") == 0) {
            printf("Bye!\n");
            break;
        }


        argc = tokenize(line, argv);
        if (argc == 0) continue; // No command entered, prompt again


        //fork and execute the command
        pid_t pid = fork();

        if (pid == 0) {
            execvp(argv[0], argv);

            // If execvp returns, it must have failed => run into an error:
            perror("execvp");
            exit(1);
        }
        else if (pid > 0) {
            int status;
            waitpid(pid, &status, 0);

            perror("waitpid");
        }
        else {
            perror("fork");
        }
    }

    return 0;
}