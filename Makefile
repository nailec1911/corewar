##
## EPITECH PROJECT, 2023
## corewar
## File description:
## Makefile
##

all :
	make -C./asm
	make -C./corewar


tests_run: fclean
	make tests_run -C ./tests/tests_asm
# make tests_run -C ./tests/tests_corewar

clean :
	make clean -C ./asm
	make clean -C ./tests/tests_asm
	make clean -C ./corewar
	make clean -C ./tests/tests_corewar

fclean : clean
	make fclean -C ./asm
	make fclean -C ./corewar

re : fclean all

.PHONY : all clean fclean re tests_run unit_tests
