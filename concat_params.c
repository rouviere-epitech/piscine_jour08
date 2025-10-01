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

int my_putchar(char const c);
int my_putstr(char const *str);
int my_strlen(char const *str);

char *concat_params(int argc, char **argv)
{
    int total_len;
    char *dest;

    for (int i = 0; i < argc; i++) {
        total_len += my_strlen(argv[i]);
    }
    dest = malloc(sizeof(char) * total_len + 1);
    printf("%d\n", total_len);
    return "truc";
}
