/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** count_byte_instruction
*/

#include "macro_errors.h"
#include "asm.h"

int count_byte_instruction(asm_t *compiler, instruction_t *line)
{
    if (!compiler || !line)
        return ERROR;
    if (!line->op_type.mnemonique)
        return SUCCESS;
    compiler->header.prog_size += 1;
    if (!(line->op_type.nbr_args == 1 && line->op_type.code != 16))
        compiler->header.prog_size += 1;
    for (int i = 0; i < line->nb_args; i += 1)
        compiler->header.prog_size += line->args[i].size_val;
    return SUCCESS;
}
