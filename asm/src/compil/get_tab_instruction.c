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
    *new = (instruction_t){0};
    remove_comment(line);
    new->line = my_strdup(line);
    if (!new)
        return ERROR;
    compiler->tab_instruction = (instruction_t **)
    add_elem_to_array((char **)compiler->tab_instruction, (char *)new);
    if (!compiler->tab_instruction)
        return ERROR;
    compiler->nb_instruction += 1;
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

int get_tab_instruction(asm_t *compiler)
{
    char **tab_line = NULL;

    if (!compiler)
        return ERROR;
    tab_line = my_str_to_word_array(compiler->buf, "\n");
    if (!tab_line)
        return ERROR;
    if (fill_tab_instruction(compiler, tab_line) == ERROR)
        return ERROR;
    free_array(tab_line);
    return SUCCESS;
}
