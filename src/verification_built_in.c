/*
** EPITECH PROJECT, 2020
** verification_built_in
** File description:
** verification_built_in
*/

#include "minishell.h"
#include <stdio.h>

int check_built_in(char **str)
{
    if (my_strcmp(str[0], "cd") == 0)
        return 0;
    if (my_strcmp(str[0], "exit") == 0)
        return 0;
    if (my_strcmp(str[0], "env") == 0)
        return 0;
    return 1;
}

void built_in(char **str, minishell_t *mysh)
{
    my_strcmp(str[0], "cd") == 0 ? cd_env(str[1], mysh) : 0;
    my_strcmp(str[0], "exit") == 0 ? exit(0) : 0;
    my_strcmp(str[0], "env") == 0 ? print_env(str[1], mysh) : 0;
}

void built_in_cd(char *str)
{
    if (chdir(str) == -1)
        perror("chdir()");
}

void print_env(char *str, minishell_t *mysh)
{
    for (int i = 0; mysh->env[i] != NULL; i++) {
            my_putstr(mysh->env[i]);
            my_putstr("\n");
        }
}