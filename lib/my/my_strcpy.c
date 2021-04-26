/*
** EPITECH PROJECT, 2020
** my_strcpy
** File description:
** my_strcpy
*/

char *my_strcpy(char *dest, char const *src)
{
    int z = 0;

    while (src[z] != '\0')
    {
        dest[z] = src[z];
        z++;
    }
    dest[z] = '\0';
    return dest;
}
