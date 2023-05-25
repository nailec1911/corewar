##
## EPITECH PROJECT, 2023
## corewar
## File description:
## Makefile
##

SOURCE_DIR	=	src/

SRC	=	corewar.c	\
		parsing.c	\
		function_h.c	\
		utils/my_putchar.c \
		utils/my_put_nbr.c \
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
		kill_prog.c 				\
		swap_endian.c 				\
		load_programs.c 			\
		sort_program.c 				\
		mempool_constructor.c 		\
		memory_dump.c 				\
		get_memory_pools.c 			\
		place_program.c 			\
		mempool_functions.c 		\
		mempool_placement_constructor.c 	\
		verif_space_left.c 					\
		corewar_loop.c 						\
		get_args.c 							\
		get_args_size.c 					\
		execute_instruction.c 				\
		get_ind_value.c 					\
		get_register_content.c 				\
		peek_next_instruction.c 			\
		is_valid_register.c 				\
		is_idx_instruction.c 				\
		set_cycles_to_wait.c 				\
		get_prog_name.c 					\
		get_prog_name_by_id.c 				\
		get_last_id_alive.c 				\
		display_win.c 						\
		instructions/live_instruction.c 	\
		instructions/ld_instruction.c 	\
		instructions/st_instruction.c 	\
		instructions/add_instruction.c 	\
		instructions/sub_instruction.c 	\
		instructions/and_instruction.c 	\
		instructions/or_instruction.c 	\
		instructions/xor_instruction.c 	\
		instructions/zjmp_instruction.c 	\
		instructions/ldi_instruction.c 	\
		instructions/sti_instruction.c 	\
		instructions/fork_instruction.c 	\
		instructions/lld_instruction.c 	\
		instructions/lldi_instruction.c 	\
		instructions/lfork_instruction.c 	\
		instructions/aff_instruction.c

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
