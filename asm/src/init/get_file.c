/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** get_file
*/

#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>
#include "my_utils.h"
#include "macro_errors.h"

char *get_file(const char *name)
{
    char *res = NULL;
    int fd = open(name, O_RDONLY);
    int len = 0;

    if (fd <= 0)
        return NULL;
    if ((len = lseek(fd, 0, SEEK_END)) < 21) {
        print_error("Source file is too short.\n");
        return NULL;
    }
    if ((res = malloc(sizeof(char) * (len + 1))) == NULL)
        return NULL;
    if (lseek(fd, 0, SEEK_SET) < 0)
        return NULL;;
    if (read(fd, res, len) < len - 1)
        return NULL;
    close(fd);
    res[len] = '\0';
    return res;
}
