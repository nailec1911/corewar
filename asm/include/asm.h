/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** asm
*/

#ifndef ASM_H_
    #define ASM_H_

    #include "op.h"

    typedef struct asm_s {
        header_t header;
        int fd_res;
        char *buf;
        char *name;
        char *full_file_str;
        int cursor;
    } asm_t;

    char peek(asm_t *compil);

#endif /* !ASM_H_ */
