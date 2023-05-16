/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** parse_prog_name
*/

#include <unistd.h>
#include <fcntl.h>
#include "struct_corewar.h"
#include "useful_tools.h"
#include "macro_errors.h"

int parse_prog_name(corewar_t *corewar, char **argv, int index)
{
    if (argv[index] == NULL)
        return ERROR;
    if (open(argv[index], O_RDONLY) == -1)
        return ERROR;
    corewar->program[corewar->ind_prog].prog_name = my_strdup(argv[index]);
    if (corewar->program[corewar->ind_prog].prog_name == NULL)
        return ERROR;
    corewar->increment += 1;
    corewar->ind_prog += 1;
    return SUCCESS;
}