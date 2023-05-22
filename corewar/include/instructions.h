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

    void live_instruction(prog_t *prog, uint8_t memory[MEM_SIZE]);
    void ld_instruction(prog_t *prog, uint8_t memory[MEM_SIZE]);
    void st_instruction(prog_t *prog, uint8_t memory[MEM_SIZE]);
    void add_instruction(prog_t *prog, uint8_t memory[MEM_SIZE]);
    void sub_instruction(prog_t *prog, uint8_t memory[MEM_SIZE]);
    void and_instruction(prog_t *prog, uint8_t memory[MEM_SIZE]);
    void or_instruction(prog_t *prog, uint8_t memory[MEM_SIZE]);
    void xor_instruction(prog_t *prog, uint8_t memory[MEM_SIZE]);
    void zjmp_instruction(prog_t *prog, uint8_t memory[MEM_SIZE]);
    void ldi_instruction(prog_t *prog, uint8_t memory[MEM_SIZE]);
    void sti_instruction(prog_t *prog, uint8_t memory[MEM_SIZE]);
    void fork_instruction(prog_t *prog, uint8_t memory[MEM_SIZE]);
    void lld_instruction(prog_t *prog, uint8_t memory[MEM_SIZE]);
    void lldi_instruction(prog_t *prog, uint8_t memory[MEM_SIZE]);
    void lfork_instruction(prog_t *prog, uint8_t memory[MEM_SIZE]);
    void aff_instruction(prog_t *prog, uint8_t memory[MEM_SIZE]);


#endif /* INSTRUCTION_H_ */
