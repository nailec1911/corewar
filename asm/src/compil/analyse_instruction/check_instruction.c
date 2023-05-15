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
    printf("sssssssssss\n");
    printf("-->%s\n", line->line);
    for (int i = 0; i < line->nb_args; i += 1) {
        printf("%d ,%d\n", line->args[i].type, line->op_type.type[i]);
        if (!(line->args[i].type & line->op_type.type[i]))
            return ERROR;
    }
    return SUCCESS;
}
