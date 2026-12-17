# SysProg Project 2: Custom Mini-Shell and File System Analysis Tool

## Build

    make

## Run

    ./minishell

## Clean

    make clean

## Known Limitations

- Pipes (`|`), background execution (`&`), job control, and variable expansion are outside the project scope.
- Built-in commands `exit` and `myumask` run in the parent shell process and do not support redirection operators.
