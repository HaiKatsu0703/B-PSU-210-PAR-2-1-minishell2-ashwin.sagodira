/*
** EPITECH PROJECT, 2021
** str_to_word_array
** File description:
** str_to_word_array
*/

#include <stdlib.h>
#include <stdio.h>

static int my_strlen(char const *str)
{
    int z = 0;

    while (str[z] != '\0')
        z++;
    return z;
}

char **parse_str_twa(char *line, char parser, int count)
{
    int pos = 0;
    int last = 0;
    char **str = NULL;
    char *new_str = NULL;
    int mlc_size = 0;

    str = malloc(sizeof(char *) * my_strlen(line));
    for (int j = 0; j != count; j++) {
        for (; line[last] == ' '; last++);
        for (; line[last] != parser && line[last] != '\0'; mlc_size++, last++);
        new_str = malloc(sizeof(char) * mlc_size + 1);
        for (int o = 0; o <= mlc_size - 1; o++)
            new_str[o] = line[last - mlc_size + o];
        new_str[mlc_size] = '\0';
        str[pos] = new_str;
        pos++;
        mlc_size = 0;
        last++;
    }
    return str;
}

char **str_to_word_array(char *line, char parser)
{
    char **str = NULL;
    int count = 0;

    for (int i = 0; line[i] != '\0'; i++)
            if (line[i] == parser)
                count++;
    str = parse_str_twa(line, parser, count + 1);
    return str;
}

void free_mlc(char **str, char *line, char parser)
{
    int count = 0;

    for (int i = 0; line[i] != '\0'; i++)
            if (line[i] == parser)
                count++;
    for (int i = 0; i != count + 1; i++)
        free(str[i]);
    free(str);
}