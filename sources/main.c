#include <stdio.h>
#include <string.h>

#define MAX 1024

int main() {
    char line[MAX];

    while(1) {
        printf("minishell> ");
        fgets(line, MAX, stdin);

        if (strcmp(line, "exit\n") == 0) {
            printf("Bye!\n");
            break;
        }

        printf("You entered: %s", line);
    }
}