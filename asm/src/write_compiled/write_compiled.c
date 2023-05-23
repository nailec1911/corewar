/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** write_compiled
*/

#include <fcntl.h>
#include <unistd.h>
#include <stddef.h>
#include "asm.h"
#include "macro_errors.h"
#include "write_compiled.h"

static int get_fd_res(const char *name_res)
{
    int fd = 0;

    if (name_res == NULL)
        return FAILURE;
    if ((fd = open(name_res, O_CREAT | O_TRUNC | O_WRONLY, 00644)) < 0)
        return FAILURE;
    return fd;
}

int write_compiled(asm_t *compiler)
{
    int fd = 0;

    if ((fd = get_fd_res(compiler->name_cor)) == FAILURE)
        return ERROR;
    if (write_header(fd, &compiler->header) == ERROR)
        return ERROR;
    if (!compiler->tab_instruction) {
        close(fd);
        return SUCCESS;
    }
    for (int i = 0; compiler->tab_instruction[i]; i += 1) {
        if (write_command(fd, compiler,
        compiler->tab_instruction[i]) == ERROR)
            return ERROR;
    }
    close(fd);
    return SUCCESS;
}
