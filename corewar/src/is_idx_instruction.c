/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** is_idx_instruction
*/

#include "struct_corewar.h"

bool is_idx_instruction(int op_code)
{
    if (op_code == 9 || op_code == 10 || op_code == 12 || op_code == 13)
        return true;
    return false;
}
