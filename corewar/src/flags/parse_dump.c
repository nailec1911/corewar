/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** parse_dump
*/

#include <stdbool.h>
#include "macro_errors.h"
#include "struct_corewar.h"
int mini_getnbr(char const * str);
bool my_str_isnum(char const *str);

int parse_dump(corewar_t *corewar, char *next_arg)
{
    if (!next_arg)
        return ERROR;
    if (!my_str_isnum(next_arg))
        return ERROR;
    corewar->nb_cycles = mini_getnbr(next_arg);
    return SUCCESS;
}