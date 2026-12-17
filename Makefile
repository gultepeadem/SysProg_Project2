CC = gcc
CFLAGS = -Wall -Wextra -Wpedantic -D_POSIX_C_SOURCE=200809L -Iinclude
TARGET = minishell
OBJS = src/main.o src/shell.o src/redirection.o src/dir_manager.o src/file_ops.o

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJS)

src/main.o: src/main.c include/shell.h
	$(CC) $(CFLAGS) -c src/main.c -o src/main.o

src/shell.o: src/shell.c include/shell.h include/redirection.h include/dir_manager.h include/file_ops.h
	$(CC) $(CFLAGS) -c src/shell.c -o src/shell.o

src/redirection.o: src/redirection.c include/redirection.h
	$(CC) $(CFLAGS) -c src/redirection.c -o src/redirection.o

src/dir_manager.o: src/dir_manager.c include/dir_manager.h
	$(CC) $(CFLAGS) -c src/dir_manager.c -o src/dir_manager.o

src/file_ops.o: src/file_ops.c include/file_ops.h
	$(CC) $(CFLAGS) -c src/file_ops.c -o src/file_ops.o

clean:
	rm -f $(OBJS) $(TARGET) *.tmp
	rm -rf tests/tmp_*
