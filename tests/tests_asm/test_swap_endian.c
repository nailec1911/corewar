/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** test_swap_endian
*/

#include <criterion/criterion.h>
#include <criterion/redirect.h>
int swap_endian_int32(int nb);

Test(swap_endian, full_nb){
    int nb = 0xaabbccdd;
    int res = swap_endian_int32(nb);

    cr_assert_eq(res, 0xddccbbaa);
}

Test(swap_endian, last_byte_nb){
    int nb = 0xdd;
    int res = swap_endian_int32(nb);

    cr_assert_eq(res, 0xdd000000);
}

Test(swap_endian, first_byte_nb){
    int nb = 0xdd000000;
    int res = swap_endian_int32(nb);

    cr_assert_eq(res, 0xdd);
}

Test(swap_endian, zero_nb){
    int nb = 0x0;
    int res = swap_endian_int32(nb);

    cr_assert_eq(res, 0x0);
}
