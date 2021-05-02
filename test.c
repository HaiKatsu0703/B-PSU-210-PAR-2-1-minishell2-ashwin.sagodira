
#include <stdio.h>
#include <stdlib.h>

char **test_split(char *line, int size)
{
    int count = 0;
    char **str = malloc(sizeof(char *) * size + 100);
    int pos = 0;
    int last = 0;

    for (int i = 0; i != size + 1; i++) {
        if (count != size)
            for (pos; line[pos] != ';'; pos++)
                last++;
        else
            for (pos; line[pos] != '\0'; pos++)
                last++;
        char *new_str = malloc(sizeof(char) * last + 1);
        for (int j = pos - last; j != pos; j++) {
            new_str[j] = line[j];
        }
        str[count] = new_str;
        pos += 2;
        last = 0;
        count++;
    }
    return str;
}

int main()
{
    char *test = "bonjour comment ca va; yo";
    int count = 0;
    for (int i = 0; test[i] != '\0'; i++)
        if (test[i] == ';')
            count++;

    char **map = test_split(test, count);
    printf(map[0]);
    printf("\n");
    printf(map[1]);

    return 0;
}