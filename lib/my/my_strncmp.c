/*
** EPITECH PROJECT, 2020
** my_strncmp
** File description:
** my_strncmp
*/

int my_strncmp(char const *s1, char const *s2, int n)
{
    int z = 0;

    while (z != n) {
        if (s2[z] > s1[z])
            return ((-1 * s2[z]) - s1[z]);

        if (s1[z] > s2[z])
            return (s1[z] - s2[z]);
        z++;
    }
    return 0;
}