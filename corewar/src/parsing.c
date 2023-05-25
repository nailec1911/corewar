/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** parsing
*/

#include <stdbool.h>
#include <stdlib.h>
#include "op.h"
#include "struct_corewar.h"
#include "flag_management.h"
#include "useful_tools.h"
#include "macro_errors.h"
int parse_prog_name(corewar_t *corewar, char **argv, int index, bool alone);

int parse_flag(char **argv, int index, corewar_t *corewar)
{
    corewar->increment = 0;
    for (int i = 0; i < 3; i += 1)
        if (my_strcmp(FLAGS[i].flag, argv[index]))
            return FLAGS[i].tab(corewar, argv, index);
    corewar->program =
    realloc(corewar->program, sizeof(prog_t) * corewar->nb_prog + 1);
    corewar->program[corewar->ind_prog].load_address = -1;
    corewar->nb_prog += 1;
    if (parse_prog_name(corewar, argv, index, true) == ERROR)
        return ERROR;
    return SUCCESS;
}

int parsing_corewar(char *argv[], corewar_t *corewar)
{
    corewar->nb_cycle_to_die = CYCLE_TO_DIE;
    corewar->nb_prog_number = 1;
    corewar->program = malloc(sizeof(prog_t) * 1);
    if (corewar->program == NULL)
        return ERROR;
    corewar->nb_prog += 1;
    for (int i = 1; argv[i] != NULL; i += corewar->increment)
        if (parse_flag(argv, i, corewar) == ERROR)
            return ERROR;
    return SUCCESS;
}
