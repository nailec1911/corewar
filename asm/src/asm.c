/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** asm
*/

#include <stddef.h>
#include <stdlib.h>
#include "macro_errors.h"
#include "init.h"
#include "compil.h"
#include "write_compiled.h"

static void free_tab_instruction(instruction_t **tab)
{
    for (int i = 0; tab[i]; i += 1) {
        if (tab[i]->line)
            free(tab[i]->line);
        free(tab[i]);
    }
    free(tab);
}

static void free_labels(label_t **labels)
{
    for (int i = 0; labels[i]; i += 1) {
        free(labels[i]);
    }
    free(labels);
}

static void destroy_struct(asm_t *compiler)
{
    if (compiler->full_file_str)
        free(compiler->full_file_str);
    if (compiler->name_cor)
        free(compiler->name_cor);
    if (compiler->tab_instruction)
        free_tab_instruction(compiler->tab_instruction);
    if (compiler->labels)
        free_labels(compiler->labels);
}

int convert_asm(const char *path)
{
    asm_t compiler = {0};

    if (init_compil(&compiler, path) != SUCCESS)
        return ERROR;
    if (skip_header(&compiler) == ERROR
    || parse_prog(&compiler) == ERROR
    || write_compiled(&compiler) == ERROR) {
        destroy_struct(&compiler);
        return ERROR;
    }
    destroy_struct(&compiler);
    return SUCCESS;
}
