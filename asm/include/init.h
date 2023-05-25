/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** init
*/

#ifndef INIT_H_
    #define INIT_H_

    #include "asm.h"

    int function_h(void);
    int init_compil(asm_t *compiler, const char *path);
    char *get_name_cor(const char *name);
    int skip_free_space(asm_t *compiler);
    int skip_name(asm_t *compiler);
    int skip_comment(asm_t *compiler);
    char *get_file(const char *name);
    int skip_header(asm_t *compiler);

#endif /* !INIT_H_ */
