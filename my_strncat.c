/*
** EPITECH PROJECT, 2025
** my_isneg.c
** File description:
** Displays either N if the integer passed as parameter is negative or P,
** if positive or null.
*/
#include <stdio.h>
#include <unistd.h>

int my_strlen(char const *str);

char *my_strncat(char *dest, char const *src, int nb)
{
    int len = my_strlen(dest);
    int j = 0;

    if (nb < 0)
        return dest;
    for (int i = my_strlen(dest); j != nb; i++) {
        dest[i] = src[j];
        j++;
    }
    return dest;
}
