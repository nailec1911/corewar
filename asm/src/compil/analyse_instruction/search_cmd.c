/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** search_cmd
*/

#include <stddef.h>
#include "my_utils.h"
#include "create_instruction.h"
#include "macro_errors.h"

op_t search_cmd(char *name)
{
    int res = 0;
    op_t error = {0};

    for (int i = 0; op_tab[i].code != NULL; i += 1){
        res = my_strcmp(name, op_tab[i].mnemonique);
        if (res == ERROR)
            return error;
        if (res == SUCCESS)
            return op_tab[i];
    }
    return error;
}
