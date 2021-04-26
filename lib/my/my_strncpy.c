/*
** EPITECH PROJECT, 2020
** my_strncpy
** File description:
** my_strncpy
*/

int my_strlen_cpy(char const *str)
{
    int z = 0;

    while (str[z] != '\0')
        z++;
    return z;
}

char *my_strncpy(char *dest, char const *src, int n)
{
    int z = 0;
    int len = my_strlen_cpy(src);

    while (src[z] != '\0' && z < n)
    {
        dest[z] = src[z];
        z++;
    }
    dest[z] = '\0';
    return dest;
}


