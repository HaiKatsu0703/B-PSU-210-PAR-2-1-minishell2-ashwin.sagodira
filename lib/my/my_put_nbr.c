/*
** EPITECH PROJECT, 2020
** my_put_nbr
** File description:
** my_put_nbr
*/

#include <criterion/criterion.h>
#include <unistd.h>

void my_putchar_three(char c)
{
    write(1, &c, 1);
}

int my_put_nbr(int nb)
{
    int z = (nb % 10);
    char a = '0';

    if (nb >= 0)
    {
        if (nb >= 10)
        {
            my_put_nbr(nb / 10);
            my_putchar_three(z + a);
        }
        else
            my_putchar_three(nb + a);
    }
    if (nb < 0) {
        my_putchar_three('-');
        my_put_nbr(nb * (-1));
    }
    return 0;
}
