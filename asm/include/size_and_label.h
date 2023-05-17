/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** size_and_label
*/

#ifndef SIZE_AND_LABEL_H_
    #define SIZE_AND_LABEL_H_

    #include "asm.h"

    int count_bytes(asm_t *compiler);
    int get_ind_label(label_t **labels, char *name);
    int replace_labels(asm_t *compiler);

#endif /* !SIZE_AND_LABEL_H_ */
