##
## EPITECH PROJECT, 2023
## corewar
## File description:
## Makefile
##

SOURCE_DIR	=	../../corewar/src/

SRC	=	corewar.c	\
		op.c

SRC_MAIN	=	../../corewar/src/main.c

OBJ	=	$(addprefix $(SOURCE_DIR), $(SRC:.c=.o)) $(SRC_MAIN:.c=.o)

TO_TEST	=	tests/test_function.c

OBJ_TEST = $(addprefix $(SOURCE_DIR), $(SRC:.c=.o)) $(TO_TEST:.c=.o)

CPPFLAGS	=	-I../../corewar/include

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
