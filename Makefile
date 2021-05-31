##
## EPITECH PROJECT, 2020
## makefile
## File description:
## task01
##

SRC	=	main.c	\
		src/minishell.c	\
		src/print_arg.c	\
		src/verification_built_in.c

OBJ	=	$(SRC)

NAME = mysh

$(NAME):
	gcc -o $(NAME) $(SRC) -I include/ -L lib/my/ -lmy -g


all:	makelib

makelib:
	make -C lib/my

clean:
	rm $(NAME)
	rm -f *.o
	rm -f *.c~
	rm -f *.~
	rm -f *.h~
	rm -f *.gcno
	rm -f *.gcda

fclean: clean

re: fclean $(NAME)
