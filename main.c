/*
** EPITECH PROJECT, 2020
** minishell
** File description:
** main
*/

#include "minishell.h"
#include <stdio.h>

int main(int ac, char **av, char **env)
{
    if (ac != 1) {
        my_putstr("No arguments needed\n");
        return 84;
    }
    mysh_loop(env);
    return 0;
}