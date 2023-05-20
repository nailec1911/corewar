/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** struct_corewar
*/

#ifndef STRUCT_COREWAR_H_
    #define STRUCT_COREWAR_H_

    #include "op.h"
    #include <stdio.h>
    #include <stdint.h>

    #define VALID_SPACE 0

    typedef struct prog_s {

        FILE *prog_file;
        int prog_number;

        int load_address;
        header_t *header;

        char *program;

        int registers[REG_NUMBER];
        int pc;
        int carry;

    } prog_t;

    typedef struct corewar_s {

        int nb_cycles_to_dump;

        int nb_prog;
        int increment;
        int ind_prog;
        int nb_prog_number;
        prog_t *program;

        uint8_t memory[MEM_SIZE];

        int nb_live_counter;

    } corewar_t;

    typedef struct memory_pool_s {
        int addr;
        int size;
    } memory_pool_t;

    typedef struct mempool_placement_s {
        int mempool_idx;
        int *array;
    } mempool_placement_t;

    int init_prog(prog_t *prog);
    int swap_endian(int value, int nb_byte);
    int load_programs(corewar_t *corewar);
    void memory_dump(uint8_t memory[MEM_SIZE]);
    void sort_program(prog_t **list, int len);
    void mempool_contructor(memory_pool_t *mempool);
    void get_pool_nbr(memory_pool_t mempool[MEM_SIZE],
                memory_pool_t mempool_prog[MEM_SIZE],
                            uint8_t memory[MEM_SIZE]);

#endif /* !STRUCT_COREWAR_H_ */
