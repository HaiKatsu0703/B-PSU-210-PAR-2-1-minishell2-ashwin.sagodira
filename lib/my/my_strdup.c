/*
** EPITECH PROJECT, 2020
** my_strdup
** File description:
** my_strdup
*/

#include <stdlib.h>
#include <unistd.h>

void my_putchar_four(char c)
{
    write(1, &c, 1);
}

int my_putstr_two(char const *str)
{
    int i = 0;

    while (str[i] != '\0')
    {
        my_putchar_four(str[i]);
        i = i + 1;
    }
}

int my_strlen_three(char const *str)
{
    int i = 0;

    while (str[i] != '\0') {
        i++;
    }
    return i;
}

char *my_strdup(char const *src)
{
    char *str;
    int len = my_strlen_three(src);
    int a = 0;

    str = malloc(sizeof(char) * len);
    while (a < len)
    {
        str[a] = src[a];
        a++;
    }
    str[a] = '\0';
    return str;
}
