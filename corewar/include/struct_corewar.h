/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** struct_corewar
*/

#ifndef STRUCT_COREWAR_H_
    #define STRUCT_COREWAR_H_

    typedef struct prog_s {
        char *prog_name;
        int prog_number;
        int load_address;
    } prog_t;

    typedef struct corewar_s {
        int nb_cycles;
        int nb_prog;
        int increment;
        int ind_prog;
        prog_t *program;
    } corewar_t;

#endif /* !STRUCT_COREWAR_H_ */
