/*
** EPITECH PROJECT, 2020
** verification_built_in
** File description:
** verification_built_in
*/

#include "minishell.h"
#include <stdio.h>

int built_in(char **str)
{
    if (my_strcmp(str[0], "cd") == 0) {
        return 0;
    }
    return 1;
}

void cd(char *str)
{
    if (chdir(str) == -1)
		perror("chdir()");
}