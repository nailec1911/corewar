/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** memdump
*/

#include <stdint.h>
#include <unistd.h>
#include <stdio.h>

#include "op.h"
#include "macro_errors.h"

#include "struct_corewar.h"
#include "color.h"

static void write_byte(uint8_t byte)
{
    char conv[17] = "0123456789ABCDEF";

    write(1, &conv[(byte >> 4) & 0x0f], 1);
    write(1, &conv[byte & 0x0f], 1);
}

static void write_nb_line(unsigned int i)
{
    char conv[17] = "0123456789ABCDEF";
    int pad = 4;

    if ((i & 0xf000) != 0) {
        pad -= 1;
        write(1, &conv[(i >> 12) & 0x0f], 1);
    }
    if ((i & 0xff00) != 0) {
        pad -= 1;
        write(1, &conv[(i >> 8) & 0x0f], 1);
    }
    if ((i & 0xfff0) != 0) {
        pad -= 1;
        write(1, &conv[(i >> 4) & 0x0f], 1);
    }
    write(1, &conv[i & 0x0f], 1);
    for (; pad > 0; pad -= 1)
        write(1, " ", 1);
    write(1, ":", 1);
}

static int dump_line(uint8_t memory[MEM_SIZE])
{
    for (int i = 0; i < 32; i += 1) {
        write(1, " ", 1);
        write_byte(memory[i]);
    }
    return SUCCESS;
}

int memory_dump(uint8_t memory[MEM_SIZE])
{
    if (!memory)
        return ERROR;

    for (int i = 0; i < MEM_SIZE / 32; i += 1) {
        write_nb_line(i * 32);
        dump_line(memory + i * 32);
        write(1, " \n", 2);
    }
    return SUCCESS;
}
