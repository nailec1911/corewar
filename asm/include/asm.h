/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** asm
*/

#ifndef ASM_H_
    #define ASM_H_

    #include <stdint.h>
    #include "op.h"

    #define EXTENSION_COMP ".cor"
    #define LEN_EXTENSION 4

    typedef struct label_s {
        char *name;
        int index_decla;
    } label_t;

    typedef struct args_s {
        args_type_t type;
        char *label;
        int value;
        int size_val;
    } args_t;

    typedef struct instruction_s {
        char *line;
        char *label;
        op_t op_type;
        uint8_t coding_byte;
        args_t args[MAX_ARGS_NUMBER];
        int nb_args;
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
        label_t **labels;
        int nb_instruction;
    } asm_t;

    char peek(asm_t *compil);

#endif /* !ASM_H_ */
