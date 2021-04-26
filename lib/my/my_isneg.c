/*
** EPITECH PROJECT, 2020
** my_isneg
** File description:
** my_isneg
*/

#include <stdio.h>
#include <unistd.h>

void my_putchar_five(char c)
{
    write(1, &c, 1);
}

int my_isneg(int n)
{
    if (n >= 0)
    {
        putchar('P');
    }
    else
    {
        putchar('N');
    }
    return 0;
}
