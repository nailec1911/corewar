/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** parse_dump
*/

#include <stdbool.h>
#include "macro_errors.h"
#include "struct_corewar.h"
#include "useful_tools.h"

int parse_dump(corewar_t *corewar, char **argv, int index)
{
    if (!argv[index + 1])
        return ERROR;
    if (!my_str_isnum(argv[index + 1]))
        return ERROR;
    corewar->nb_cycles_to_dump = mini_getnbr(argv[index + 1]);
    corewar->increment = 2;
    return SUCCESS;
}
