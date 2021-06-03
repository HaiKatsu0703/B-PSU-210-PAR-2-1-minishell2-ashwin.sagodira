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
#include <stdio.h>
#include "my.h"

typedef struct minishell_s {
    char **path;
    char **env;
    int pos_x;
    int pos_y;
    int number_2point;
    int count;
    int exit;
}minishell_t;

void recup_path_env(char **env, minishell_t *mysh);
void fill_new_env(char **env, minishell_t *mysh);
void load_execve(char *line_path, char **str, char **env);
void set_env(char *str, minishell_t *mysh);
void fill_env(char **env, minishell_t *mysh);
void init_mysh(minishell_t *mysh, char **env);
void cd_env(char *str, minishell_t *mysh);
void change_pwd(char *str, minishell_t *mysh, int pos_y, int status);
void mysh_loop(char **env);
void minishell(char *line, minishell_t *mysh);
int check_built_in(char **str);
void built_in(char **str, minishell_t *mysh);
void built_in_cd(char *str);
void built_in_exit(char *str);
void print_env(minishell_t *mysh);

#endif