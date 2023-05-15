/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** check_instruction
*/

#include "asm.h"
#include "create_instruction.h"
#include "macro_errors.h"

int check_instruction(asm_t *compiler, instruction_t *line)
{
    if (!compiler || !line)
        return ERROR;
    return SUCCESS;
}
