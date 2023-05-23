/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** parse_prog
*/

#include "macro_errors.h"
#include "asm.h"
#include "compil.h"

int parse_prog(asm_t *compiler)
{
    if (!compiler)
        return ERROR;
    if (get_tab_instruction(compiler) == ERROR)
        return ERROR;
    if (!compiler->tab_instruction)
        return SUCCESS;
    for (int i = 0; compiler->tab_instruction[i]; i += 1) {
        if (analyse_instruction(compiler, compiler->tab_instruction[i])
        == ERROR)
            return ERROR;
        if (check_instruction(compiler, compiler->tab_instruction[i]) == ERROR)
            return ERROR;
    }
    return SUCCESS;
}
