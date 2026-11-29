#include <stdio.h>
#include <string.h>

#define MAX 1024

int main() {
    char line[MAX];

    while(1) {
        printf("minishell> ");
        fflush(stdout); //Ensure prompts are displayed immediately
        
        if (fgets(line, MAX, stdin) == NULL) {
            printf("Bye!\n");
            break;
        }

        line[strcspn(line, "\r\n")] = '\0'; // Remove newline character

        if (strcmp(line, "exit") == 0) {
            printf("Bye!\n");
            break;
        }

        printf("You entered: %s\n", line);
    }
}