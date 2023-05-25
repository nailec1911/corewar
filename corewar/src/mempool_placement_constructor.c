/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** mempool_placement_constructor
*/

#include "struct_corewar.h"
#include <stdlib.h>

void mempool_placement_constructor(mempool_placement_t *placement,
                                        int nb_pool, int nb_prog)
{
    for (int i = 0; i < nb_pool; ++i) {
        placement[i].mempool_idx = -1;
        placement[i].array = malloc(nb_prog * 4);
        for (int j = 0; j < nb_prog; ++j)
            placement[i].array[j] = -1;
    }
}
