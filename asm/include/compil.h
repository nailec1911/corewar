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
    int analyse_line(asm_t *compiler, instruction_t *line);
    op_t search_cmd(char *name);
    int handle_args(asm_t *compiler, instruction_t *line, char **splited);
    int get_arg(asm_t *compiler, instruction_t *line, char *param);

#endif /* !COMPIL_H_ */
