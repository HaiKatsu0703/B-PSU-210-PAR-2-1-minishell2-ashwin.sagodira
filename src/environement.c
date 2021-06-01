/*
** EPITECH PROJECT, 2020
** minishell
** File description:
** environement
*/

#include "minishell.h"

void find_path_position(char **env, minishell_t *mysh)
{
    int pos_x = 0;
    int pos_y = 0;

    for (pos_y = 0; mysh->pos_x == 0; pos_y++)
        for (pos_x = 0; pos_x < 5; pos_x++)
            if (env[pos_y][pos_x] == 'P' && env[pos_y][pos_x + 1] == 'A' &&
             env[pos_y][pos_x + 2] == 'T' && env[pos_y][pos_x + 3] == 'H') {
                mysh->pos_x = pos_x + 5;
                mysh->pos_y = pos_y;
            }
}

void init_mysh(minishell_t *mysh)
{
    mysh->pos_x = 0;
    mysh->pos_y = 0;
    mysh->count = 0;
    mysh->path = malloc(sizeof(char *) * 12);
    mysh->exit = 0;
}

void recup_env(char **env, minishell_t *mysh)
{
    char *line = NULL;
    int pos = 0;
    int len = 0;

    init_mysh(mysh);
    find_path_position(env, mysh);
    len = my_strlen(env[mysh->pos_y]);
    line = malloc(sizeof(char) * my_strlen(env[mysh->pos_y]) - 4);
    for (int i = 5; i != len; i++, pos++)
        line[pos] = env[mysh->pos_y][i];
    line[pos] = '\0';
    for (int i = 0; line[i] != '\0'; i++)
        if (line[i] == ':')
            mysh->count++;
    mysh->path = str_to_word_array(line, ':');
    for (int i = 0; mysh->path[i] != NULL; i++)
        mysh->path[i] = my_strcat("/", mysh->path[i]);
}