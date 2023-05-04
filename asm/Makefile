##
## EPITECH PROJECT, 2023
## corewar
## File description:
## Makefile
##

SOURCE_DIR	=	src/

SRC	=	asm.c	\
		op.c	\
		init/init_compil.c	\
		init/get_file.c	\
		init/skip_header.c	\
		init/skip_free_space.c	\
		init/skip_name.c	\
		init/get_name_cor.c	\
		write_compiled/write_compiled.c	\
		write_compiled/write_header.c	\
		init/skip_comment.c	\
		utils/check_word.c	\
		utils/is_empty_line.c	\
		utils/peek.c	\
		utils/swap_endian.c	\
		utils/print_error.c

SRC_MAIN	=	src/main.c	\

OBJ	=	$(addprefix $(SOURCE_DIR), $(SRC:.c=.o)) $(SRC_MAIN:.c=.o)

CPPFLAGS	=	-I./include

CFLAGS	=	-W -Wall -Wextra

LDLIBS	=	-lcriterion -lgcov

NAME	=	asm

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
