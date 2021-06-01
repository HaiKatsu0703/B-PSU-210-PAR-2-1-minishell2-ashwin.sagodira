/*
** EPITECH PROJECT, 2020
** minishell
** File description:
** minishell
*/

#include "minishell.h"
#include <stdio.h>

void error_handling(pid_t child)
{
    if (child < 0) {
        perror("Fork failed");
        exit(84);
    }
}

void minishell(size_t nread, char *line, char **env)
{
    int pid_status = 0;
    char **str = NULL;
    char *bjr = NULL;
    pid_t child = fork();

    error_handling(child);
    if (child == 0) {
        str = split_arg(line);
        bjr = my_strcat(str[0], "/bin/");
        if ((check_built_in(str) == 1))
            if ((execve(bjr, str, env) == 0))
                perror(str[0]);
        check_built_in(str) == 0 ? built_in(str, env) : 0;
    }
    waitpid(child, &pid_status, WUNTRACED);
}

void find_path_position(char **env, minishell_t *mysh)
{
    int pos_x = 0;
    int pos_y = 0;

    for (pos_y = 0; mysh->pos_x == 0; pos_y++) {
        for (pos_x = 0; pos_x < 5; pos_x++) {
            if (env[pos_y][pos_x] == 'P' && env[pos_y][pos_x + 1] == 'A' && env[pos_y][pos_x + 2] == 'T' && env[pos_y][pos_x + 3] == 'H') {
                mysh->pos_x = pos_x + 5;
                mysh->pos_y = pos_y;
            }
        }
    }
}

void recup_env(char **env, minishell_t *mysh)
{
    char *line = NULL;
    int pos = 0;
    int len = 0;
    
    find_path_position(env, mysh);
    len = my_strlen(env[mysh->pos_y]);
    line = malloc(sizeof(char) * my_strlen(env[mysh->pos_y]) + 50);
    for (int i = 0; i != len; i++) {
        line[pos] = env[mysh->pos_y][i];
        pos++;
    }
    //printf("%s\n", line);
    //printf("%s\n", env[mysh->pos_y]);
    mysh->path = str_to_word_array(line, ':');
    printf("%s\n", mysh->path[0]);
    //for (int i = 0; mysh->path[i] != NULL; i++) {
    //    mysh->path[i] = my_strcat("/", mysh->path[i]);
    //    printf("%s\n", mysh->path[i]);
    //}
    
}

void mysh_loop(char **env)
{
    minishell_t mysh;
    mysh.pos_x = 0;
    mysh.pos_y = 0;
    mysh.count = 0;
    mysh.path = malloc(sizeof(char *) * 12);
    recup_env(env, &mysh);
    exit(0);
    //char *line = NULL;
    //int i = 0;
    //size_t len = 0;
    //ssize_t nread = 0;
    //pid_t parent = getpid();
//
    //while (1) {
    //    my_putstr("$> ");
    //    for (int j = 0; j != i; j++)
    //        if (nread > 0 && line[nread - 1] == '\n')
    //            exit(84);
    //    if (nread = getline(&line, &len, stdin) == -1) {
    //        my_putchar('\n');
    //        exit(0);
    //    }
    //    line[my_strlen(line) - 1] = '\0';
    //    minishell(nread, line, env);
    //    i++;
    //}
}
