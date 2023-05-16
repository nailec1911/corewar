/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** write_compiled
*/

#ifndef WRITE_COMPILED_H_
    #define WRITE_COMPILED_H_

    #include "asm.h"

    int write_compiled(asm_t *compiler);
    int write_header(const int fd, header_t *header);
    int write_command(const int fd, asm_t *compiler, instruction_t *line);


#endif /* !WRITE_COMPILED_H_ */
