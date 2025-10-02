/*
** EPITECH PROJECT, 2025
** my_isneg.c
** File description:
** Displays either N if the integer passed as parameter is negative or P,
** if positive or null.
*/
#include <stdlib.h>
#include <stdio.h>
char *my_strcpy(char *dest, char const *src);
int my_strlen(char const *str);

char *my_strdup(char const *src)
{
    char *dest = malloc(sizeof(char) * my_strlen(src) + 1);

    my_strcpy(dest, src);
    return dest;
}

int main(void)
{
    char *res = my_strdup("Hello");

    printf("%s\n", res);
    return 0;
}
