/*
** EPITECH PROJECT, 2020
** my_str_int
** File description:
** my_str_int
*/

static int my_strlen(char const *str)
{
    int z = 0;

    while (str[z] != '\0')
        z++;
    return z;
}

int my_str_int(char *str)
{
    int res = 0;

    for (int i = 0; i < my_strlen(str); i++) {
        res *= 10;
        res = str[i] - '0';
    }
    return res;
}