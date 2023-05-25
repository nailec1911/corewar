/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** test_swap_endian
*/

#include <criterion/criterion.h>
#include <criterion/redirect.h>
int swap_endian(int nb, int nb_byte);

Test(swap_endian, full_nb){
    int nb = 0xaabbccdd;
    int res = swap_endian(nb, 4);

    cr_assert_eq(res, 0xddccbbaa);
}

Test(swap_endian, full_nb_1b){
    int nb = 0xaabbccdd;
    int res = swap_endian(nb, 1);

    cr_assert_eq(res, 0xaabbccdd);
}

Test(swap_endian, full_nb_2_byte){
    int nb = 0xaabb;
    int res = swap_endian(nb, 2);

    cr_assert_eq(res, 0xbbaa);
}

Test(swap_endian, last_byte_nb){
    int nb = 0xdd;
    int res = swap_endian(nb, 4);

    cr_assert_eq(res, 0xdd000000);
}

Test(swap_endian, first_byte_nb){
    int nb = 0xdd000000;
    int res = swap_endian(nb, 4);

    cr_assert_eq(res, 0xdd);
}

Test(swap_endian, zero_nb){
    int nb = 0x0;
    int res = swap_endian(nb, 4);

    cr_assert_eq(res, 0x0);
}
