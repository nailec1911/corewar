##
## EPITECH PROJECT, 2023
## corewar
## File description:
## Makefile
##

SOURCE_DIR	=	../../asm/src/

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

SRC_MAIN	=	../../asm/src/main.c

OBJ	=	$(addprefix $(SOURCE_DIR), $(SRC:.c=.o)) $(SRC_MAIN:.c=.o)

TO_TEST	=	test_swap_endian.c	\
			test_utils.c	\
			test_init.c	\
			test_skip_header.c

OBJ_TEST = $(addprefix $(SOURCE_DIR), $(SRC:.c=.o)) $(TO_TEST:.c=.o)

CPPFLAGS	=	-I../../asm/include

CFLAGS	=	-W -Wall -Wextra

LDLIBS	=	-lcriterion -lgcov

NAME_TESTS	=	unit_tests

tests_run: CPPFLAGS += --coverage
tests_run: $(OBJ_TEST)
	rm -f tests/.42sh*
	rm -f .42sh*
	gcc -o $(NAME_TESTS) $(OBJ_TEST) $(LDLIBS)
	-./$(NAME_TESTS)

clean:
	rm -f $(OBJ_TEST)
	find . -name "*.o" -delete
	find . -name "*~" -delete
	find . -name '#'*'#' -delete
	find . -name "*.gc*" -delete
	find . -name "vgcore.*" -delete

.PHONY: tests_run clean
