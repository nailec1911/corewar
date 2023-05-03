/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** asm
*/

#ifndef ASM_H_
    #define ASM_H_

    typedef struct asm_s {
        int fd_src;
        int fd_res;
        char *buf;
        char *name;
    } asm_t;

#endif /* !ASM_H_ */
