/*
** EPITECH PROJECT, 2020
** minishell2
** File description:
** cd_actions
*/

#include "minishell.h"

void cd_env(char *str, minishell_t *mysh)
{
    int pos_y = 0;
    for (int i = 0; i != mysh->count; i++)
        for (int y = 0; y < 5; y++)
            if (mysh->env[i][y] == 'P' && mysh->env[i][y + 1] == 'W')
                pos_y = i;
    built_in_cd(str);
}