##
## EPITECH PROJECT, 2020
## makefile
## File description:
## makefile
##

SRC	=	main.c	\
		src/execve.c	\
		src/environement.c	\
		src/setenv.c	\
		src/path_env.c	\
		src/cd_actions.c	\
		src/str_to_word_array.c	\
		src/minishell.c	\
		src/verification_built_in.c

OBJ = $(SRC:.c=.o)

CFLAGS += -Werror -Wextra -I./include -g

LIB	=	-L./lib/my -lmy

NAME = mysh

$(NAME):	$(OBJ)
		make -C lib/my
		gcc -o $(NAME) $(OBJ) $(LIB)

all:	$(NAME)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re:	fclean all

.PHONY: all clean fclean re