/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** test_functional
*/

#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include "asm.h"
#include "macro_errors.h"
#include <unistd.h>
#include <stdio.h>
int convert_asm(const char *path);

Test(full_asm, one_live){
    chdir("tests/tests_asm");
    cr_assert_eq(convert_asm("test_init.s"), SUCCESS);

    FILE *result = fopen("test_init.cor", "a");
    FILE *ref = fopen("test_init_ok", "a");
    char cref = 0;
    char cresult = 0;

    while(fread(&cref, 1, 1, ref) == 1) {
        cr_assert_eq(fread(&cresult, 1, 1, result), 1);
        cr_assert_eq(cref, cresult);
    }
}

Test(full_asm, error_cases){
    chdir("tests/tests_asm");
    cr_assert_eq(convert_asm("cdscs"), ERROR);
    cr_assert_eq(convert_asm("wrong_headers.s"), ERROR);
    cr_assert_eq(convert_asm("error_parse.s"), ERROR);
}

Test(full_asm, all_in_one){
    chdir("tests/tests_asm");
    cr_assert_eq(convert_asm("crazy.s"), SUCCESS);

    FILE *result = fopen("crazy.cor", "a");
    FILE *ref = fopen("crazy_ok", "a");
    char cref = 0;
    char cresult = 0;

    while(fread(&cref, 1, 1, ref) == 1) {
        cr_assert_eq(fread(&cresult, 1, 1, result), 1);
        cr_assert_eq(cref, cresult);
    }
}
