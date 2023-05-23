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
#include "size_and_label.h"
#include "write_compiled.h"

static void free_args(args_t *args)
{
    if (!args)
        return;
    for (int i = 0; i < MAX_ARGS_NUMBER; i += 1) {
        if (args[i].label)
            free(args[i].label);
    }
}

static void free_tab_instruction(instruction_t **tab)
{
    if (!tab)
        return;
    for (int i = 0; tab[i]; i += 1) {
        if (tab[i]->label)
            free(tab[i]->label);
        if (tab[i]->line)
            free(tab[i]->line);
        free_args(tab[i]->args);
        free(tab[i]);
    }
    free(tab);
}

static void destroy_struct(asm_t *compiler)
{
    if (compiler->full_file_str)
        free(compiler->full_file_str);
    if (compiler->name_cor)
        free(compiler->name_cor);
    if (compiler->tab_instruction)
        free_tab_instruction(compiler->tab_instruction);
}

int convert_asm(const char *path)
{
    asm_t compiler = {0};

    if (init_compil(&compiler, path) != SUCCESS)
        return ERROR;
    if (skip_header(&compiler) == ERROR) {
        write_compiled(&compiler);
        return ERROR;
    }
    compiler.buf = compiler.full_file_str + compiler.cursor;
    if (parse_prog(&compiler) == ERROR
    || count_bytes(&compiler) == ERROR
    || replace_labels(&compiler) == ERROR
    || write_compiled(&compiler) == ERROR) {
        destroy_struct(&compiler);
        return ERROR;
    }
    destroy_struct(&compiler);
    return SUCCESS;
}
