#ifndef SHELL_H
#define SHELL_H

#define MAX_LINE 1024
#define MAX_ARGS 128

void shell_loop(void);
int execute_line(char *line);

#endif /* SHELL_H */
