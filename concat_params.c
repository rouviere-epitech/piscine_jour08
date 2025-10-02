/*
** EPITECH PROJECT, 2025
** my_isneg.c
** File description:
** Displays either N if the integer passed as parameter is negative or P,
** if positive or null.
*/
#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
int my_strlen(char const *str);
char *my_strcat(char *dest, char const *src);
int my_putstr(char *src);

char *concat_params(int argc, char **argv)
{
    int total_len = 0;
    char *dest;

    for (int i = 0; i != argc; i++) {
        total_len += my_strlen(argv[i]);
    }
    dest = malloc(sizeof(char) * total_len + 1);
    for (int j = 0; j != argc; j++) {
        dest = my_strcat(dest, argv[j]);
        if (j < argc - 1) {
            dest = my_strcat(dest, "\n");
        } else {
            dest = my_strcat(dest, "\0");
        }
    }
    dest = my_strcat(dest, "\0");
    return dest;
}
