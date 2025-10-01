/*
** EPITECH PROJECT, 2025
** my_isneg.c
** File description:
** Displays either N if the integer passed as parameter is negative or P,
** if positive or null.
*/
#include <stdio.h>
void my_swap(char *a, char *b);
int my_strlen(char const *str);

char *my_revstr(char *str)
{
    int len = my_strlen(str);

    for (int i = 0; i < len / 2; i++)
        my_swap(&str[i], &str[len - i - 1]);
    return str;
}
