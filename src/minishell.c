/*
** EPITECH PROJECT, 2020
** minishell
** File description:
** minishell
*/

#include "minishell.h"

void error_handling(pid_t child)
{
    if (child < 0) {
        perror("Fork failed");
        exit(84);
    }
}

void check_action(pid_t child, char *line, minishell_t *mysh)
{
    char **str = NULL;
    char *line_path = NULL;
    int res = 1;
    int i = 0;

    str = str_to_word_array(line, ' ');
    if (check_built_in(str) == 0) {
        built_in(str, mysh);
        exit(0);
    }
    if (my_strncmp(str[0], "./", 2) == 0)
        return;
    if (my_strncmp(str[0], "/bin/", 5) != 0)
        line_path = my_strcat(str[0], "/bin/");
    else
        line_path = str[0];
    //for (i = 0; i != 11 || res == 0; i++)
    //    res = access(mysh->path[i], X_OK);
    load_execve(line_path, str, mysh->env);
}

void minishell(char *line, minishell_t *mysh)
{
    int pid_status = 0;
    pid_t child = fork();

    error_handling(child);
    if (child == 0)
        check_action(child, line, mysh);
    waitpid(child, &pid_status, WUNTRACED);
}

void mysh_loop(char **env)
{
    minishell_t mysh;
    char *line = NULL;
    int i = 0;
    size_t len = 0;
    pid_t parent = getpid();

    recup_path_env(env, &mysh);
    my_putstr("$> ");
    while (getline(&line, &len, stdin) > 0) {
        line[my_strlen(line) - 1] = '\0';
        minishell(line, &mysh);
        my_putstr("$> ");
    }
}
