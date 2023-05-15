/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** create_instruction
*/

#ifndef CREATE_INSTRUCTION_H_
    #define CREATE_INSTRUCTION_H_

    #include <stdbool.h>
    #include "asm.h"

    bool is_label(char *str);
    op_t search_cmd(char *name);
    int handle_args(asm_t *compiler, instruction_t *line, char **splited);
    int add_arg(asm_t *compiler, instruction_t *line, char *param);
    int get_value_label(asm_t *compiler, instruction_t *line, char *name);


#endif /* !CREATE_INSTRUCTION_H_ */
