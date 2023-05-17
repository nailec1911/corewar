/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** struct_corewar
*/

#ifndef STRUCT_COREWAR_H_
    #define STRUCT_COREWAR_H_

    typedef struct prog_s {
        int fd_prog;
        int prog_number;
        unsigned int load_address;
    } prog_t;

    typedef struct corewar_s {
        //nombre de cycle de dump : -dump
        int nb_cycles;
        //nombre de programmes
        int nb_prog;
        //valeur d'incrémentation pour le parsing
        int increment;
        //indice du prochain programme si il y'en a un
        int ind_prog;
        //auto-incrémentation du numéro des programmes
        int nb_prog_number;
        //structure contenant les infos du programme
        prog_t *program;
    } corewar_t;

#endif /* !STRUCT_COREWAR_H_ */
