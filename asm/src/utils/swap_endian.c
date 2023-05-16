/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** swap_endian
*/

#include <stdint.h>

int swap_endian(int nb, int nb_byte)
{
    uint8_t arr[4] = {nb >> 24 & 0xff,
                    nb >> 16 & 0xff,
                    nb >> 8 & 0xff,
                    nb & 0xff};

    if (nb_byte == 1)
        return nb;
    if (nb_byte == 2)
        return arr[3] << 8 | arr[2];
    return arr[3] << 24 | arr[2] << 16 | arr[1] << 8 | arr[0] ;
}
