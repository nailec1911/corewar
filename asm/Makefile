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
		compil/parse_prog.c \
		compil/get_tab_instruction.c	\
		compil/analyse_instruction/analyse_instruction.c	\
		compil/analyse_instruction/search_cmd.c	\
		compil/analyse_instruction/count_byte_instruction.c	\
		compil/analyse_instruction/handle_args/handle_args.c	\
		compil/analyse_instruction/handle_args/add_arg.c	\
		compil/analyse_instruction/handle_args/get_name_label.c	\
		compil/analyse_instruction/check_instruction.c	\
		compil/labels/declare_label.c	\
		compil/labels/get_ind_label.c	\
		compil/labels/replace_labels.c	\
		write_compiled/write_compiled.c	\
		write_compiled/write_header.c	\
		write_compiled/write_command.c	\
		init/skip_comment.c	\
		utils/my_str_to_word_array.c	\
		utils/count_word.c	\
		utils/len_array.c	\
		utils/free_array.c	\
		utils/add_elem_to_array.c	\
		utils/my_strlen.c	\
		utils/my_strdup.c	\
		utils/my_strcmp.c	\
		utils/is_in.c	\
		utils/easy_get_nb.c	\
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
