/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** asm
*/

#include <stdint.h>
#include <stdlib.h>
#include <unistd.h>

#include "macro_errors.h"
#include "op.h"
#include "struct_corewar.h"

int parsing_corewar(char *argv[], corewar_t *corewar);

int corewar(char *argv[])
{
    corewar_t corewar = {0};
    corewar.nb_cycles_to_dump = -1;

    if (parsing_corewar(argv, &corewar) == ERROR)
        return ERROR;
    for (int i = 0; i < corewar.ind_prog; ++i) {
        if (init_prog(&corewar.program[i]) != SUCCESS)
            return ERROR;
        if (corewar.program[i].header->magic != COREWAR_EXEC_MAGIC)
            return ERROR;
    }
    for (int i = 0; i < MEM_SIZE; ++i) {
        corewar.memory[i] = VALID_SPACE;
        corewar.owership[i] = VALID_SPACE;
    }
    if (load_programs(&corewar) != SUCCESS) {
        write(2, "Invalid champion placement.\n", 29);
        return ERROR;
    }
    corewar_loop(&corewar);
    return SUCCESS;
}
