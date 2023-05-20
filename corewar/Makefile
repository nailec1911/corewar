##
## EPITECH PROJECT, 2023
## corewar
## File description:
## Makefile
##

SOURCE_DIR	=	src/

SRC	=	corewar.c	\
		parsing.c	\
		utils/mini_getnbr.c	\
		utils/my_strdup.c	\
		utils/my_str_isnum.c	\
		utils/my_strlen.c	\
		utils/my_strcmp.c	\
		flags/parse_dump.c	\
		flags/parse_address.c	\
		flags/parse_prog_name.c	\
		flags/parse_prog_number.c	\
		op.c 						\
		init_prog.c 				\
		swap_endian.c 				\
		load_programs.c 			\
		sort_program.c 				\
		mempool_constructor.c 		\
		memory_dump.c 				\
		get_memory_pools.c
	
SRC_MAIN	=	src/main.c

OBJ	=	$(addprefix $(SOURCE_DIR), $(SRC:.c=.o)) $(SRC_MAIN:.c=.o)

CPPFLAGS	=	-I./include

CFLAGS	=	-W -Wall -Wextra

LDLIBS	=	-lcriterion -lgcov

NAME	=	corewar

all: $(NAME)

$(NAME): $(OBJ)
	gcc -o $(NAME) $(OBJ)

debug: fclean
debug: CFLAGS += -ggdb3
debug: $(NAME)

clean:
	rm -f $(OBJ_TEST)
	find . -name "*.o" -delete
	find . -name "*~" -delete
	find . -name '#'*'#' -delete
	find . -name "*.gc*" -delete
	find . -name "vgcore.*" -delete

fclean: clean
	rm -f $(NAME)
	rm -f unit_tests*

re: fclean all

.PHONY: all clean fclean re debug
