/*
** EPITECH PROJECT, 2020
** minishell
** File description:
** execve
*/

#include "minishell.h"

void load_execve(char *line_path, char **str, char **env)
{
    if ((execve(line_path, str, env) == -1))
        perror(line_path);
}