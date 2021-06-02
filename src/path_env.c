/*
** EPITECH PROJECT, 2020
** minishell
** File description:
** path_env 
*/

#include "minishell.h"

void find_path_position(minishell_t *mysh)
{
    int pos_x = 0;
    int pos_y = 0;
    for (pos_y = 0; mysh->pos_x == 0; pos_y++)
        if (my_strncmp(mysh->env[pos_y], "PATH", 4) == 0) {
            mysh->pos_x = pos_x + 5;
            mysh->pos_y = pos_y;
        }
}

void recup_path_env(char **env, minishell_t *mysh)
{
    char *line = NULL;
    int pos = 0;
    int len = 0;

    init_mysh(mysh, env);
    find_path_position(mysh);
    len = my_strlen(mysh->env[mysh->pos_y]);
    line = malloc(sizeof(char) * my_strlen(mysh->env[mysh->pos_y]) - 4);
    for (int i = 5; i != len; i++, pos++)
        line[pos] = mysh->env[mysh->pos_y][i];
    line[pos] = '\0';
    for (int i = 0; line[i] != '\0'; i++)
        if (line[i] == ':')
            mysh->number_2point++;
    mysh->path = malloc(sizeof(char *) * mysh->number_2point + 1);
    mysh->path = str_to_word_array(line, ':');
    for (int i = 0; i != mysh->number_2point; i++)
        mysh->path[i] = my_strcat("/", mysh->path[i]);
}