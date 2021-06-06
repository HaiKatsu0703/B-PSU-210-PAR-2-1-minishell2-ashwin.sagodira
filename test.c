/*
** EPITECH PROJECT, 2020
** minishell
** File description:
** minishell
*/

#include "minishell.h"

char *test(char *line)
{
    char *new_str = NULL;
    int pos = 0;
    int mlc_size = 0;
    int count = 0;

    for (int i = 0; line[i] == ' '; i++, pos++);
    for (int i = pos; line[i] != ' ' || line[i] != ' '; i++, mlc_size++);
    new_str = malloc(sizeof(char) * mlc_size + 1);
    for (pos; line[pos] != ' '; pos++, count++)
        new_str[count] = line[pos];
    new_str[count] = '\0';
    return new_str;
}

int main()
{
    char *new_str = NULL;
    char *line = "             bonjour       ";
    char *lol = NULL;

    new_str = test(line);
    printf("%s\n", new_str);
    return 0;
}