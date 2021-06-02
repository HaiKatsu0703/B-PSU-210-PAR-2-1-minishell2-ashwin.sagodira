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

void load_execve(char *line_path, char **str, char **env)
{
    if ((execve(line_path, str, env) == -1))
        perror(line_path);
}

void check_action(pid_t child, char *line, minishell_t *mysh, char **env)
{
    char **str = NULL;
    char *line_path = NULL;

    str = str_to_word_array(line, ' ');
    if (check_built_in(str) == 0) {
        built_in(str, mysh);
        return;
    }
    if (my_strncmp(str[0], "./", 2) == 0)
        return;
    if (my_strncmp(str[0], "/bin/", 5) != 0)
        line_path = my_strcat(str[0], "/bin/");
    else
        line_path = str[0];
    load_execve(line_path, str, env);
}

void minishell(char *line, minishell_t *mysh, char **env)
{
    int pid_status = 0;
    pid_t child = fork();

    //error_handling(child);
    if (child == 0)
        check_action(child, line, mysh, env);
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
        minishell(line, &mysh, env);
        my_putstr("$> ");
    }
}
