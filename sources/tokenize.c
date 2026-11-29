#include <string.h>

#include "tokenize.h"

#define MAX_ARGV 64

int tokenize(char *line, char *argv[]) {
    int i = 0;
    char *token = strtok(line, " \t\n");

    while (token != NULL && i < MAX_ARGV - 1) {
        argv[i ++] = token;
        token = strtok(NULL, " \t\n");
    }

    argv[i] =  NULL;
    return i;
}

