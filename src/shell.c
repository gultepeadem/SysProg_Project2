#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include "shell.h"
#include "redirection.h"
#include "dir_manager.h"
#include "file_ops.h"

int execute_line(char *line)
{
    if (line == NULL || line[0] == '\0') {
        return 0;
    }
    if (strcmp(line, "exit") == 0) {
        return -1;
    }
    printf("Command received: %s\n", line);
    return 0;
}

void shell_loop(void)
{
    char line[MAX_LINE];
    size_t len;
    int interactive = isatty(STDIN_FILENO);

    while (1) {
        if (interactive) {
            printf("minishell> ");
            fflush(stdout);
        }

        if (fgets(line, sizeof(line), stdin) == NULL) {
            if (interactive) {
                printf("\n");
            }
            break;
        }

        len = strlen(line);
        if (len > 0 && line[len - 1] == '\n') {
            line[len - 1] = '\0';
        }

        if (execute_line(line) < 0) {
            break;
        }
    }
}
