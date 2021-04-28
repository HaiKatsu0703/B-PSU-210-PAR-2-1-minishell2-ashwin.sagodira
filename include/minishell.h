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

char **split_arg(char *av);
int built_in(char **str);
void cd(char *str);

#endif