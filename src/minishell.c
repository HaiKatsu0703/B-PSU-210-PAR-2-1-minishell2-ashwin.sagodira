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

void check_action(char **str, minishell_t *mysh)
{
    char *line_path = NULL;
    int res = 1;
    int i = 0;

    if (my_strncmp(str[0], "./", 2) == 0)
        return;
    if (my_strncmp(str[0], "/bin/", 5) != 0)
        line_path = my_strcat(str[0], "/bin/");
    else
        line_path = str[0];
    load_execve(line_path, str, mysh->env);
}

char *empty_space(char *line)
{
    char *new_str = NULL;
    int pos = 0;
    int mlc_size = 0;
    int count = 0;

    for (int i = 0; line[i] == ' '; i++, pos++);
    for (int i = pos; line[i] != ' ' || line[i] != ' '; i++, mlc_size++);
    new_str = malloc(sizeof(char) * mlc_size + 1);
    for (pos; line[pos] != ' '; pos++, count++)
        new_str[count] = line[pos];
    new_str[count] = '\0';
    return new_str;
}

void minishell(char *line, minishell_t *mysh)
{
    pid_t child = fork();
    char **str = NULL;
    char **full = NULL;
    char *new = NULL;
    int pid_status = 0;
    int status = 0;

    status = check_line(line);
    error_handling(child);
    new = empty_space(line);
    if (child == 0 && status == 0) {
        str = str_to_word_array(new, ' ');
        check_action(str, mysh);
    }
    waitpid(child, &pid_status, WUNTRACED);
}

void mysh_loop(char **env)
{
    minishell_t mysh;
    char *line = NULL;
    char **str = NULL;
    int i = 0;
    size_t len = 0;
    pid_t parent = getpid();
    int status = 0;

    recup_path_env(env, &mysh);
    my_putstr("$> ");
    while (getline(&line, &len, stdin) > 0) {
        line[my_strlen(line) - 1] = '\0';
        str = str_to_word_array(line, ' ');
        status = check_built_in(str);
        status == 0 ? built_in(str, &mysh) : minishell(line, &mysh);
        if (mysh.exit == 1)
            break;
        my_putstr("$> ");
    }
}
