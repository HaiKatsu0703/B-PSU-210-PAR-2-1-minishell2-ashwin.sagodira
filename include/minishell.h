/*
** EPITECH PROJECT, 2020
** minishell
** File description:
** minishell
*/

#ifndef MINISHELL_H
#define MINISHELL_H

#include <sys/wait.h>
#include <signal.h>
#include <stdlib.h>
#include <unistd.h>
#include "my.h"

typedef struct minishell_s {
    char **path;
    int pos_x;
    int pos_y;
    int count;
}minishell_t;

void mysh_loop(char **env);
void minishell(size_t nread, char *line, char **env);
char **split_arg(char *av);
int check_built_in(char **str);
void built_in(char **str, char **env);
void built_in_cd(char *str);
void built_in_exit(char *str);
void print_env(char *str, char **env);

#endif