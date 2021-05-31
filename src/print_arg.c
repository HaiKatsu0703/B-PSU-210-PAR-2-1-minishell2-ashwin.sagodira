/*
** EPITECH PROJECT, 2020
** segmentation
** File description:
** segmentation
*/

#include "my.h"
#include <stdio.h>
#include <stdlib.h>

int pos_after_space(char *av, int pos)
{
    for (int i = 0; av[i] != '\0'; i++)
        if (av[i] == ' ')
            pos++;
    return pos;
}

char **split_arg(char *av)
{
    int j = 1;
    int l = 0;
    int count = 0;
    int nbargs = 0;
    char **str = NULL;
    char *newstr = NULL;
    char *new_str = NULL;

    j = pos_after_space(av, j);
    str = malloc(sizeof(char *) * j + 1);
    for (int i = 0; av[i] != '\0'; i++) {
        if (av[i] == ' ') {
            newstr = malloc(sizeof(char) * count);
            for (int k = i - count; k < i; k++) {
                newstr[l] = av[k];
                l++;
            }
            str[nbargs] = newstr;
            nbargs++;
            count = 0;
        }
        else
            count++;
    }
    l = 0;
    new_str = malloc(sizeof(char) * count);
    for (int k = my_strlen(av) - count; k < my_strlen(av); k++) {
        new_str[l] = av[k];
        l++;
    }
    str[nbargs] = new_str;
    return str;
}

void print_arg(char **arg)
{
    while (*arg) {
        my_putstr (*arg);
        my_putchar('\n');
        arg++;
    }
}

int segmentation(char *av)
{
    char **str = split_arg(av);
    print_arg(str);
}