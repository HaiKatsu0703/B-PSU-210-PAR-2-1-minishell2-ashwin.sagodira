/*
** EPITECH PROJECT, 2020
** my_pustr
** File description:
** my_pustr
*/

#include <unistd.h>

void my_putchar_one(char c)
{
    write(1, &c, 1);
}

int my_putstr(char const *str)
{
    int z = 0;

    while (str[z] != '\0')
    {
        my_putchar_one(str[z]);
        z = z + 1;
    }
}
