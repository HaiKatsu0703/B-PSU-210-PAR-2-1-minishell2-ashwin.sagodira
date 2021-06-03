/*
** EPITECH PROJECT, 2020
** minishell
** File description:
** setenv
*/

#include "minishell.h"

void fill_new_env(char **env, minishell_t *mysh)
{
    for (int i = 0; mysh->env[i] != NULL; i++)
        free(mysh->env[i]);
    free(mysh->env);
    mysh->env = malloc(sizeof(char *) * mysh->count);
    for (int y = 0; y != mysh->count; y++)
        mysh->env[y] = env[y];
}

void set_env(char *str, minishell_t *mysh)
{
    char *line = NULL;
    char **env = NULL;
    int count = 0;
    int i = 0;

    mysh->count += 1;
    env = malloc(sizeof(char *) * mysh->count + 1);
    for (int y = 0; y != mysh->count - 1; y++) {
        line = malloc(sizeof(char) * my_strlen(mysh->env[y]));
        for (i = 0; i != my_strlen(mysh->env[y]); i++)
            line[i] = mysh->env[y][i];
        env[count] = line;
        count++;
        i = 0;
    }
    env[mysh->count - 1] = str;
    fill_new_env(env, mysh);
}
