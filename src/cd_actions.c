/*
** EPITECH PROJECT, 2020
** minishell2
** File description:
** cd_actions
*/

#include "minishell.h"

char *rm_pwd(int pos_y, char *str, minishell_t *mysh)
{
    char *new_line = NULL;
    int count = 0;
    int mlc_size = 0;
    int j = 0;

    for (int i = 0; i != my_strlen(mysh->env[pos_y]); i++)
        mysh->env[pos_y][i] == '/' ? count++ : 0;
    for (mlc_size = 0; j != count; mlc_size++)
        if (mysh->env[pos_y][mlc_size] == '/')
            j++;
    new_line = malloc(sizeof(char) * mlc_size + 1);
    for (int i = 0; i != mlc_size; i++)
        new_line[i] = mysh->env[pos_y][i];
    new_line[mlc_size + 1] = '\0';
    return new_line;
}

char *add_pwd(int pos_y, char *str, minishell_t *mysh)
{
    char *line = NULL;
    char *new_line = NULL;
    int len = my_strlen(mysh->env[pos_y]) + my_strlen(str);
    char *new_str = NULL;

    if (str[my_strlen(str) - 1] == '/') {
        new_str = malloc(sizeof(char) * my_strlen(str) - 1);
        new_str = my_strncpy(new_str, str, my_strlen(str) - 1);
    }
    else {
        new_str = malloc(sizeof(char) * my_strlen(str) - 1);
        new_str = my_strncpy(new_str, str, my_strlen(str) - 1);
    }
    new_line = malloc(sizeof(char) * len);
    line = malloc(sizeof(char) * my_strlen(mysh->env[pos_y]) + 1);
        for (int y = 0; y != my_strlen(mysh->env[pos_y]); y++)
            line[y] = mysh->env[pos_y][y];
    line = my_strcat("/", line);
    new_line = my_strcat(new_str, line);
    return new_line;
}

void change_pwd(char *str, minishell_t *mysh, int pos_y, int status)
{
    char **env = NULL;
    char *line = NULL;
    int count = 0;

    env = malloc(sizeof(char *) * mysh->count + 1);
    for (int i = 0; i < pos_y; i++) {
        line = malloc(sizeof(char) * my_strlen(mysh->env[i]) + 1);
        for (int y = 0; y != my_strlen(mysh->env[i]); y++)
            line[y] = mysh->env[i][y];
        env[count] = line;
        count++;
    }
    status == 1 ? env[pos_y] = add_pwd(pos_y, str, mysh) : 0;
    status == 0 ? env[pos_y] = rm_pwd(pos_y, str, mysh) : 0;
    count++;
    for (int i = pos_y + 1; i < mysh->count; i++) {
        line = malloc(sizeof(char) * my_strlen(mysh->env[i]) + 1);
        for (int y = 0; y != my_strlen(mysh->env[i]); y++)
            line[y] = mysh->env[i][y];
        env[count] = line;
        count++;
    }
    fill_new_env(env, mysh);
}

void cd_env(char *str, minishell_t *mysh)
{
    int pos_y = 0;
    for (int i = 0; i != mysh->count; i++)
        for (int y = 0; y < 5; y++)
            if (mysh->env[i][y] == 'P' && mysh->env[i][y + 1] == 'W')
                pos_y = i;
    if (my_strncmp(str, "../", 3) != 0)
        change_pwd(str, mysh, pos_y, 1);
    else
        change_pwd(str, mysh, pos_y, 0);
    built_in_cd(str);
}