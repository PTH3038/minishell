#include <stdio.h>
#include <string.h>

#include "tokenize.h"
#include "executor.h"

#define MAX_LINE 1024
#define MAX_ARGV 64

int main() {
    char line[MAX_LINE];
    char *argv[MAX_ARGV];
    int argc;

    while(1) {
        // 1. Display prompt and read input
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

        // 2. Tokenize the input line into arguments
        argc = tokenize(line, argv);
        if (argc == 0) continue; // No command entered, prompt again


        // 3. Fork and execute the command
        fork_and_execute(argv);
    }

    return 0;
}