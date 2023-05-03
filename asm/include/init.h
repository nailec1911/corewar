/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** init
*/

#ifndef INIT_H_
#define INIT_H_

    #include "asm.h"

    int skip_free_space(asm_t *compiler);
    int skip_name(asm_t *compiler);
    int skip_comment(asm_t *compiler);
    char *get_file(char *name);
    int skip_header(asm_t *compiler);

#endif /* !INIT_H_ */
