/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** asm
*/

#include <stdint.h>
#include <stdlib.h>

#include "macro_errors.h"
#include "op.h"
#include "struct_corewar.h"

int parsing_corewar(char *argv[], corewar_t *corewar);

int corewar(char *argv[])
{
    corewar_t corewar = {0};

    if (parsing_corewar(argv, &corewar) == ERROR)
        return ERROR;

    for (int i = 0; i < corewar.ind_prog; ++i) {
        init_prog(&corewar.program[i]);
        if (corewar.program[i].header->magic != COREWAR_EXEC_MAGIC)
            return ERROR;
    }
    for (int i = 0; i < MEM_SIZE; ++i) {
        corewar.memory[i] = VALID_SPACE;
        corewar.owership[i] = VALID_SPACE;
    }
    load_programs(&corewar);

    for (int i = 0; i < corewar.ind_prog; ++i) {
        printf("prog index : %d, prog id : %d\n", corewar.program[i].prog_number, corewar.program[i].prog_id);
    }

    corewar_loop(&corewar);
    memory_dump(corewar.memory, corewar.owership);
    return SUCCESS;
}
