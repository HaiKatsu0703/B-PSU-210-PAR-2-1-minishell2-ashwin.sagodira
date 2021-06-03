/*
** EPITECH PROJECT, 2020
** minishell
** File description:
** environement
*/

#include "minishell.h"

void fill_env(char **env, minishell_t *mysh)
{
    char *line = NULL;
    int count = 0;
    int i = 0;
    
    mysh->env = malloc(sizeof(char *) * mysh->count + 1);
    for (int y = 0; y != mysh->count; y++) {
        line = malloc(sizeof(char) * my_strlen(env[y]) + 1);
        for (i = 0; i != my_strlen(env[y]); i++)
            line[i] = env[y][i];
        line[i] = '\0';
        mysh->env[count] = line;
        count++;
        i = 0;
    }
    mysh->env[mysh->count + 1] = "\0";
}

void init_mysh(minishell_t *mysh, char **env)
{
    int pos = 0;
    char *line = NULL;

    mysh->pos_x = 0;
    mysh->pos_y = 0;
    mysh->count = 0;
    mysh->exit = 0;
    mysh->number_2point = 0;
    mysh->path = NULL;
    mysh->env = NULL;
    for (int i = 0; env[i] != NULL; i++)
        for (int y = 0; y != my_strlen(env[i]); y++)      
            mysh->count = i;
    fill_env(env, mysh);
}

void cd_env(char *str, minishell_t *mysh)
{
    int pos_y = 0;
    for (int i = 0; i != mysh->count; i++)  
        for (int y = 0; y < 5; y++)
            if (mysh->env[i][y] == 'P' && mysh->env[i][y + 1] == 'W')
                pos_y = i;  
    //if (my_strncmp(str, "../", 3) != 0)
    //    set_env(str, mysh, pos_y);
    built_in_cd(str);
}
