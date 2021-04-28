/*
** EPITECH PROJECT, 2020
** my_strcmp
** File description:
** my_strcmp
*/

int my_strcmp(char const *s1, char const *s2)
{
    int z = 0;

    while ((s1[z] != '\0') && (s2[z] != '\0'))
    {
        if (s2[z] > s1[z])
            return ((-1 * s2[z]) - s1[z]);

        if (s1[z] > s2[z])
            return (s1[z] - s2[z]);
        z++;
    }
    return 0;
}

