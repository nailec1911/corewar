/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** label
*/

#ifndef LABEL_H_
    #define LABEL_H_

    #include "asm.h"

    int get_ind_label(label_t **labels, char *name);
    int replace_labels(asm_t *compiler);
    int declare_label(asm_t *compiler, char *name);

#endif /* !LABEL_H_ */
