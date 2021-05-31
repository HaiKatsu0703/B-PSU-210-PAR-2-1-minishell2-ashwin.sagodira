/*
** EPITECH PROJECT, 2020
** minishell
** File description:
** minishell
*/

#include "minishell.h"
#include <stdio.h>

void error_handling(pid_t child)
{
    if (child < 0) {
        perror("Fork failed");
        exit(84);
    }
}

void minishell(size_t nread, char *line, char **env)
{
    int pid_status = 0;
    char **str = NULL;
    char *bjr = NULL;
    pid_t child = fork();

    error_handling(child);
    if (child == 0) {
        str = split_arg(line);
        bjr = my_strcat(str[0], "/bin/");
        if ((check_built_in(str) == 1))
            if ((execve(bjr, str, env) == 0))
                perror(str[0]);
        check_built_in(str) == 0 ? built_in(str, env) : 0;
    }
    waitpid(child, &pid_status, WUNTRACED);
}

void mysh_loop(char **env)
{
    char *line = NULL;
    int i = 0;
    size_t len = 0;
    ssize_t nread = 0;
    pid_t parent = getpid();

    while (1) {
        my_putstr("$> ");
        for (int j = 0; j != i; j++)
            if (nread > 0 && line[nread - 1] == '\n')
                exit(84);
        if (nread = getline(&line, &len, stdin) == -1) {
            my_putchar('\n');
            exit(0);
        }
        line[my_strlen(line) - 1] = '\0';
        minishell(nread, line, env);
        i++;
    }
}
