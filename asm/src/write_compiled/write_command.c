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

int write_command(const int fd, asm_t *compiler, instruction_t *line)
{
    if (!compiler || !line)
        return ERROR;
    write(fd, &line->op_type.code, 1);
    if (!(line->op_type.nbr_args == 1 && line->op_type.code != 16)) {
        write(fd, &line->coding_byte, 1);
        printf("-->%d\n", line->coding_byte);
    }
    for (int i = 0; i < line->nb_args; i += 1) {
        write(fd, &line->args[i].value, line->args[i].size_val);
    }
    return SUCCESS;
}
