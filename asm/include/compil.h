/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** compil
*/

#ifndef COMPIL_H_
    #define COMPIL_H_

    #include "asm.h"

    int parse_prog(asm_t *compiler);
    int get_tab_instruction(asm_t *compiler);
    int analyse_instruction(asm_t *compiler, instruction_t *line);
    int check_instruction(asm_t *compiler, instruction_t *line);
    int count_byte_instruction(asm_t *compiler, instruction_t *line);
    int declare_label(asm_t *compiler, char *name);
    int get_ind_label(label_t **labels, char *name);

#endif /* !COMPIL_H_ */
