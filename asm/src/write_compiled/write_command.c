/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** write_command
*/

#include <stdbool.h>
#include <unistd.h>
#include "asm.h"
#include "write_compiled.h"
#include "macro_errors.h"
#include "my_utils.h"

int write_command(const int fd, asm_t *compiler, instruction_t *line)
{
    if (!compiler || !line)
        return ERROR;
    if (!line->op_type.mnemonique)
        return SUCCESS;
    write(fd, &line->op_type.code, 1);
    if (!(line->op_type.nbr_args == 1 && line->op_type.code != 16)) {
        write(fd, &line->coding_byte, 1);
    }
    for (int i = 0; i < line->nb_args; i += 1) {
        line->args[i].value =
        swap_endian(line->args[i].value, line->args[i].size_val);
        write(fd, &line->args[i].value, line->args[i].size_val);
    }
    return SUCCESS;
}
