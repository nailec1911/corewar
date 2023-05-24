/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** get_size_by_type
*/

#include "struct_corewar.h"
#include "macro_errors.h"

int get_args_size(int type)
{
    if (type & IDX_TYPE)
        return __IND_SIZE__;
    switch (type) {
        case (REG_TYPE):
            return __REG_SIZE__;
        case (DIR_TYPE):
            return __DIR_SIZE__;
        case (IND_TYPE):
            return __IND_SIZE__;
        case (NO_ARGS):
            return 0;
    }

    return ERROR;
}
