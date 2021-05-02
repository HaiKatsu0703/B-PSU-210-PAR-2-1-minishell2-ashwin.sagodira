/*
** EPITECH PROJECT, 2020
** minishell_main
** File description:
** minishell_main
*/

#include "minishell.h"
#include <stdio.h>

char **test_split(char *line, int size)
{
    int count = 0;
    char **str = malloc(sizeof(char *) * size + 1000);
    int pos = 0;

    for (int i = 0; i != 1; i++) {
        for (pos; line[pos] == ' '; pos++);
        for (pos; line[pos] != ';'; pos++);
        char *new_str = malloc(sizeof(char) * pos);
        for (int i = 0; i != pos; i++) {
            new_str[i] = line[i];
        }
        str[count] = new_str;
        //free(new_str);
        count++;
    }
    return str;
}

void if_pipe(char *str, char **env)
{
    int count = 0;

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] = ';')
            count++;
    }
    //char **test = test_split(str, count);
    for (int i = 0; i != 1; i++) {
        char *bjr = my_strcat(str[i], "/bin/");
        //if ((execve(bjr, test[i], env) < 0))
        //        perror(str[0]);
    }
}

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
    pid_t parent = getpid();
    int i = 0;

    while (1) {
        my_putstr("$> ");
        for (int j = 0; j != i; j++)
            if (nread > 0 && line[nread - 1] == '\n')
                return 84;
        if (nread = getline(&line, &len, stdin) == -1) {
            my_putchar('\n');
            exit(0);
        }
        line[my_strlen(line) - 1] = '\0';
        //if_pipe(line, env);
        minishell(nread, line, env);
        i++;
    }
    return 0;
}