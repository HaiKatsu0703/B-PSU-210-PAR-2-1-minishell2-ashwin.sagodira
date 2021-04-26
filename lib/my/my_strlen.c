/*
** EPITECH PROJECT, 2020
** my_strlen
** File description:
** my_strlen
*/

#include <string.h>
#include <unistd.h>

int my_strlen(char const *str)
{
    int z = 0;

    while (str[z] != '\0')
        z++;
    return z;
}
