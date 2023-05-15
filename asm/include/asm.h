/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** asm
*/

#ifndef ASM_H_
    #define ASM_H_

    #include "op.h"

    #define EXTENSION_COMP ".cor"
    #define LEN_EXTENSION 4


    typedef struct instruction_s {
        char *line;
        char *label;
        op_t op_type;
        //args;
        char *name_op;
    } instruction_t;

    typedef struct asm_s {
        header_t header;
        int fd_res;
        char *buf;
        char *name_cor;
        char *full_file_str;
        int len_file;
        int cursor;
        instruction_t **tab_instruction;
        int nb_instruction;
    } asm_t;

    char peek(asm_t *compil);

#endif /* !ASM_H_ */
