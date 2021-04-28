/*
** EPITECH PROJECT, 2020
** minishell_main
** File description:
** minishell_main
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
    int pid_status;
    pid_t child = fork();

    error_handling(child);
    if (child == 0) {
        char **str = split_arg(line);
        char *bjr = my_strcat(str[0], "/bin/");
        if ((built_in(str) == 1))
            if ((execve(bjr, str, env) < 0))
                perror(str[0]);
        if (built_in(str) == 0)
            cd(str[1]);
    }
    waitpid(child, &pid_status, WUNTRACED);
}

int main(int ac, char **av, char **env)
{
    char *line;
    size_t len = 0;
    ssize_t nread;
    int ret = 0;
    pid_t parent = getpid();

    while (1) {
        my_putstr("$> ");
        if (read > 0 && line[nread - 1] == '\n')
            return 84;
        if (nread = getline(&line, &len, stdin) == -1) {
            my_putchar('\n');
            exit(0);
        }
        line[my_strlen(line) - 1] = '\0';
        minishell(nread, line, env);
    }
    return 0;
}