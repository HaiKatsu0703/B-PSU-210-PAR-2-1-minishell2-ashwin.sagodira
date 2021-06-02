/*
** EPITECH PROJECT, 2020
** minishell
** File description:
** setenv
*/

#include "minishell.h"

void set_env(char *str, minishell_t *mysh, int pos_y)
{
    char *line = NULL;
    char **env = NULL;
    int count = 0;
    int i = 0;
    
    mysh->count += 1;
    env = malloc(sizeof(char *) * mysh->count);
    for (int y = 0; y < mysh->count; y++) {
        line = malloc(sizeof(char) * my_strlen(mysh->env[y]) + 1);
        for (i = 0; i != my_strlen(mysh->env[y]); i++)
            line[i] = mysh->env[y][i];
        line[i] = '\0';
        env[count] = line;
        count++;
        i = 0;
    }
    //printf("%s\n", "yo");
    //for (int i = 0; i != mysh->count; i++)
    //    printf("%s\n", env[i]);
        
    //env[count] = str;
    //printf("%s\n", env[count]);
}