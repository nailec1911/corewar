/*
** EPITECH PROJECT, 2023
** INSTRUCTION_H_
** File description:
** instructions
*/

#include "op.h"
#include "struct_corewar.h"

#ifndef INSTRUCTION_H_
    #define INSTRUCTION_H_

    int live_instruction(prog_t *prog, corewar_t *corewar);
    int ld_instruction(prog_t *prog, corewar_t *corewar);
    int st_instruction(prog_t *prog, corewar_t *corewar);
    int add_instruction(prog_t *prog, corewar_t *corewar);
    int sub_instruction(prog_t *prog, corewar_t *corewar);
    int and_instruction(prog_t *prog, corewar_t *corewar);
    int or_instruction(prog_t *prog, corewar_t *corewar);
    int xor_instruction(prog_t *prog, corewar_t *corewar);
    int zjmp_instruction(prog_t *prog, corewar_t *corewar);
    int ldi_instruction(prog_t *prog, corewar_t *corewar);
    int sti_instruction(prog_t *prog, corewar_t *corewar);
    int fork_instruction(prog_t *prog, corewar_t *corewar);
    int lld_instruction(prog_t *prog, corewar_t *corewar);
    int lldi_instruction(prog_t *prog, corewar_t *corewar);
    int lfork_instruction(prog_t *prog, corewar_t *corewar);
    int aff_instruction(prog_t *prog, corewar_t *corewar);


#endif /* INSTRUCTION_H_ */
