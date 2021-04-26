/*
** EPITECH PROJECT, 2020
** my_getnbr
** File description:
** my_getnbr
*/

#include <unistd.h>
#include <criterion/criterion.h>

void my_putchar_two(char c)
{
    write(1, &c, 1);
}

int my_getnbr(char const *str)
{
    int z = 0;
    int res = 0;
    int neg = 0;

    if (str[z] != '-')
        for (z = 0; (str[z] >= '0') && (str[z] <= '9'); z++)
            res = res * 10 + (str[z] - '0');
    if ((res <= -2147483647) || (res >= 2147483647)) {
        my_putchar_two('0');
        return 84;
    }
    while (str[z] != ((str[z] >= '0') && (str[z] <= '9')))
        z++;
    if (str[z] == '-') {
        neg = 1;
        z++;
        if (neg == 1)
            res = res * (-1);
    }
    return ((int)res);
}
