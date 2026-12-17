#ifndef REDIRECTION_H
#define REDIRECTION_H

#define MAX_REDIRS 32

typedef enum {
    REDIR_OUT,      /* > */
    REDIR_APPEND,   /* >> */
    REDIR_IN,       /* < */
    REDIR_FD_OUT,   /* N> or 2> */
    REDIR_DUP       /* 2>&1 or N>&M */
} RedirType;

typedef struct {
    RedirType type;
    int src_fd;
    int dst_fd;
    char *filename;
} Redirection;

int apply_redirections(Redirection *redirs, int count);

#endif /* REDIRECTION_H */
