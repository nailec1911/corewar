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
    #include <stdbool.h>

    #define VALID_SPACE 0
    #define REG_TYPE 0b001
    #define DIR_TYPE 0b010
    #define IND_TYPE 0b011
    #define IDX_TYPE 0b100
    #define IDX_DIR_TYPE 0b110
    #define IDX_IND_TYPE 0b111
    #define NO_ARGS 0b000

    #define __REG_SIZE__ 1
    #define __IND_SIZE__ 2
    #define __DIR_SIZE__ 4

    #define LIVE 0x1
    #define ZJMP 0x9
    #define FORK 0xc
    #define LFORK 0xf
    #define AFF 0x10

    #define WAIT 50

    typedef struct args_array {
        int nb_args;
        int kind[MAX_ARGS_NUMBER];
        int value[MAX_ARGS_NUMBER];
    } args_array;

    typedef struct prog_s {

        FILE *prog_file;
        int prog_number;
        int prog_id;
        int nb_cycle_left;

        bool isdead;

        int load_address;
        header_t *header;

        char *program;

        int32_t registers[REG_NUMBER];
        uint32_t pc;
        uint32_t carry;
        int coding_byte;
        int cycles_to_wait;
        int cursor;
        args_array args;

    } prog_t;

    typedef struct memory_pool_s {
        int addr;
        int size;
    } memory_pool_t;

    typedef struct mempool_placement_s {
        int mempool_idx;
        int *array;
    } mempool_placement_t;

    typedef struct corewar_s {

        int nb_cycles_to_dump;
        int nb_cycle_to_die;
        int count_nb_live;

        int nb_prog;
        int increment;
        int ind_prog;
        int nb_prog_number;
        prog_t *program;

        uint8_t memory[MEM_SIZE];
        uint8_t owership[MEM_SIZE];

        int nb_live_counter;
        memory_pool_t champion_pool[MEM_SIZE];

        int current_cycle;
        int last_prog_idx_win;

    } corewar_t;

    int init_prog(prog_t *prog);
    int swap_endian(int value, int nb_byte);
    int load_programs(corewar_t *corewar);

    int memory_dump(uint8_t memory[MEM_SIZE]);

    void sort_program(prog_t **list, int len);
    void mempool_contructor(memory_pool_t *mempool);

    void get_pool_nbr(memory_pool_t mempool[MEM_SIZE],
                memory_pool_t mempool_prog[MEM_SIZE],
                            uint8_t memory[MEM_SIZE]);

    int get_max_idx_mempool(memory_pool_t mempool[MEM_SIZE]);
    int get_nb_mempool(memory_pool_t mempool[MEM_SIZE]);

    void mempool_placement_constructor(mempool_placement_t *placement,
                                            int nb_pool, int nb_prog);

    int load_program_at_addr(corewar_t *corewar, int addr, prog_t *prog);
    int get_pool_placement(corewar_t *corewar, memory_pool_t mempool[MEM_SIZE],
                                                    mempool_placement_t tmp[]);

    bool place_normally(corewar_t *corewar, memory_pool_t mempool[MEM_SIZE]);

    int place_prog_with_laddr(corewar_t *corewar);

    int place_program_with_pool_placement(corewar_t *corewar,
                            mempool_placement_t tmp,
                            memory_pool_t mempool[MEM_SIZE]);

    int
    use_pool_placement(corewar_t *corewar, mempool_placement_t tmp[],
                                memory_pool_t mempool[MEM_SIZE]);

    bool verif_space_left(corewar_t *corewar, memory_pool_t mempool[MEM_SIZE]);
    void add_index_to_end(int array[], int value, int len);

    int get_nb_prog_placement(int array[], int len);
    bool is_valid_place(uint8_t memory[MEM_SIZE], prog_t *prog);
    void display_win(corewar_t *corewar, int prog_id);

    int corewar_loop(corewar_t *corewar);
    int fetch(prog_t *prog, uint8_t memory[MEM_SIZE]);
    int get_args_size(int type);
    void peek_next_instruction(prog_t *prog);
    void get_args(int *pos, uint8_t memory[MEM_SIZE], int size, int *args);
    bool is_valid_register(int reg);
    int get_register_content(prog_t *prog, int reg);
    int get_near_ind_value(int ind, uint8_t mem[MEM_SIZE], int pc, int size);
    int get_far_ind_value(int ind, uint8_t mem[MEM_SIZE], int pc, int size);
    int execute_insutruction(prog_t *prog, corewar_t *corewar);
    bool is_idx_instruction(int op_code);
    int set_cycles_to_wait(prog_t *prog, int op_code);
    void reset_args(args_array *args_array);
    char *get_prog_name(corewar_t *cw, int prog_player_id);
    void kill_prog(corewar_t *corewar);
    char *get_prog_name_by_id(corewar_t *cw, int prog_id);
    int get_last_id_alive(corewar_t *cw);

#endif /* !STRUCT_COREWAR_H_ */
