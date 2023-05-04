/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** peek
*/

#include <stddef.h>
#include "asm.h"

char peek(asm_t *compiler)
{
    if (compiler == NULL)
        return '\0';
    if (compiler->cursor < 0 || compiler->cursor > compiler->len_file)
        return '\0';
    return compiler->full_file_str[compiler->cursor];
}
