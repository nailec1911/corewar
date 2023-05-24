/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** parse_prog
*/

#include "macro_errors.h"
#include "asm.h"
#include "compil.h"

static int analyse_line(asm_t *compiler, instruction_t *line)
{
    if (analyse_instruction(compiler, line) == ERROR)
        return ERROR;
    if (check_instruction(compiler, line) == ERROR)
        return ERROR;
    if (count_byte_instruction(compiler, line) == ERROR)
        return ERROR;
    return SUCCESS;
}

int parse_prog(asm_t *compiler)
{
    if (!compiler)
        return ERROR;
    if (get_tab_instruction(compiler) == ERROR)
        return ERROR;
    if (!compiler->tab_instruction)
        return SUCCESS;
    for (int i = 0; compiler->tab_instruction[i]; i += 1) {
        if (analyse_line(compiler, compiler->tab_instruction[i]) == ERROR)
            return ERROR;
    }
    return SUCCESS;
}
