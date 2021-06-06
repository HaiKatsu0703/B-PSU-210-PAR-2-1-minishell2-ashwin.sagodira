/*
** EPITECH PROJECT, 2020
** verification_built_in
** File description:
** verification_built_in
*/

#include "minishell.h"
#include <stdio.h>

int check_line(char *line)
{
    int count = 0;

    for (int i = 0; line[i] != '\0'; i++)
        line[i] == ';' ? count++ : 0;
    return count;
}

int check_built_in(char **str)
{
    if (my_strcmp(str[0], "cd") == 0)
        return 0;
    if (my_strcmp(str[0], "exit") == 0)
        return 0;
    if (my_strcmp(str[0], "env") == 0)
        return 0;
    if (my_strcmp(str[0], "setenv") == 0)
        return 0;
    return 1;
}

void built_in(char **str, minishell_t *mysh)
{
    my_strcmp(str[0], "cd") == 0 ? built_in_cd(str[1]) : 0;
    my_strcmp(str[0], "exit") == 0 ? mysh->exit = 1 : 0;
    my_strcmp(str[0], "env") == 0 ? print_env(mysh) : 0;
    my_strcmp(str[0], "setenv") == 0 ? set_env(str[1], mysh) : 0;
}

void built_in_cd(char *str)
{
    int stat = chdir(str);

    if (stat == -1)
        perror("cd");
}

void print_env(minishell_t *mysh)
{
    for (int i = 0; mysh->env[i] != NULL; i++) {
        my_putstr(mysh->env[i]);
        my_putstr("\n");
    }
}