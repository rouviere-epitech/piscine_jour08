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
int my_putstr(char const *str);
char *my_strcat(char *dest, char const *src);
void my_putchar(char const c);

char *concat_params(int argc, char **argv)
{
    int total_len = 0;
    char *dest;

    for (int i = 0; i != argc; i++) {
        total_len += my_strlen(argv[i]);
    }
    dest = malloc(sizeof(char) * total_len + 1);
    for (int i = 0; i != argc; i++) {
        dest = my_strcat(dest, argv[i]);
    }
    return dest;
}

int main(int ac, char **av)
{
    char *res = concat_params(ac, av);

    printf("%s", res);
    return 0;
}
