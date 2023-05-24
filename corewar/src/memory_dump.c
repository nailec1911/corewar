/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** memdump
*/

#include <stdint.h>
#include <unistd.h>
#include "op.h"
#include "macro_errors.h"
#include "struct_corewar.h"

static void write_byte(uint8_t byte)
{
    char conv[16] = "0123456789ABCDEF";

    write(1, &conv[(byte >> 4) & 0x0f], 1);
    write(1, &conv[byte & 0x0f], 1);
}

static void write_nb_line(unsigned int i)
{
    write(1, "0x", 2);
    write_byte((uint8_t)((i >> 8) & 0xff));
    write_byte((uint8_t)(i & 0xff));
}

static int dump_line(uint8_t *memory)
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
        write_nb_line(i);
        dump_line(memory + i * 32);
        write(1, "\n", 1);
    }
    return SUCCESS;
}
