/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** get_tab_instruction
*/

#include <stdlib.h>
#include "asm.h"
#include "my_utils.h"
#include "macro_errors.h"

static void remove_comment(char *line)
{
    int i = 0;

    if (!line)
        return;
    for (; line[i] != '\0' && line[i] != COMMENT_CHAR; i += 1);
    for (; line[i] != '\0'; i += 1)
        line[i] = '\0';
}

static int handle_line(asm_t *compiler, char *line)
{
    instruction_t *new = NULL;

    if (is_empty_line(line))
        return SUCCESS;

    new = malloc(sizeof(instruction_t));
    if (!new)
        return ERROR;
    *new = (instruction_t){0};
    remove_comment(line);
    new->line = line;
    compiler->tab_instruction = (instruction_t **)
    add_elem_to_array((char **)compiler->tab_instruction, (char *)new);
    if (!compiler->tab_instruction)
        return ERROR;
    return SUCCESS;
}

static int fill_tab_instruction(asm_t *compiler, char **tab_line)
{
    for (int i = 0; tab_line[i]; i += 1) {
        if (handle_line(compiler, tab_line[i]) == ERROR)
            return ERROR;
    }
    return SUCCESS;
}

static char **get_tab_line(asm_t *compiler)
{
    int nb_line = 0;
    char **tab_line = NULL;

    for (int i = 0; compiler->buf[i] != '\0'; i += 1) {
        if (compiler->buf[i] == '\n')
            nb_line += 1;
    }
    tab_line = malloc(sizeof(char *) * (nb_line + 1));
    if (!tab_line)
        return NULL;
    for (int i = 0; i < nb_line; i += 1)
        tab_line[i] = NULL;
    if (split_str(tab_line, compiler->buf, "\n", nb_line + 1) == ERROR) {
        free(tab_line);
        return NULL;
    }
    return tab_line;
}

int get_tab_instruction(asm_t *compiler)
{
    char **tab_line = NULL;

    if (!compiler)
        return ERROR;
    tab_line = get_tab_line(compiler);
    if (!tab_line)
        return ERROR;
    if (fill_tab_instruction(compiler, tab_line) == ERROR) {
        free(tab_line);
        return ERROR;
    }
    free(tab_line);
    return SUCCESS;
}
