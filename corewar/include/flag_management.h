/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** flag_management
*/

#ifndef FLAG_MANAGEMENT_H_
    #define FLAG_MANAGEMENT_H_

    #include "struct_corewar.h"
    int parse_dump(corewar_t *corewar, char **argv, int index);
    int parse_prog_number(corewar_t *corewar, char **argv, int index);
    int parse_address(corewar_t *corewar, char **argv, int index);

    typedef struct flags_s {
        char const *flag;
        int (*tab)(corewar_t *corewar, char **argv, int index);
    }flags_t;

    const flags_t FLAGS[] = {
        {flag : "-dump", tab : &parse_dump},
        {flag : "-n", tab : &parse_prog_number},
        {flag : "-a", tab : &parse_address}
    };

#endif /* !FLAG_MANAGEMENT_H_ */
