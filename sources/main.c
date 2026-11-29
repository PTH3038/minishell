#include <stdio.h>
#include <string.h>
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

        for (int i = 0; i < argc; i ++) {
            printf("argv[%d]: \"%s\"\n", i, argv[i]);
        }
        printf("argv[%d]: NULL\n", argc);
    }

    return 0;
}