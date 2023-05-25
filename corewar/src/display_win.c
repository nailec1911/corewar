/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** display_win
*/

#include <unistd.h>

#include "struct_corewar.h"
#include "useful_tools.h"

void display_win(corewar_t *corewar, int idx)
{
    write(STDOUT_FILENO, "The player ", 11);
    my_put_nbr(corewar->program[idx].prog_id);
    write(STDOUT_FILENO, "(", 1);
    write(STDOUT_FILENO, corewar->program[idx].header->prog_name,
    my_strlen(corewar->program[idx].header->prog_name));
    write(STDOUT_FILENO, ")has won.\n", 10);
}
