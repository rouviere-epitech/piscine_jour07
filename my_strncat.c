/*
** EPITECH PROJECT, 2025
** my_isneg.c
** File description:
** Displays either N if the integer passed as parameter is negative or P,
** if positive or null.
*/
#include <stdio.h>
#include <unistd.h>

int my_strlen(char const *str)
{
    int i = 0;

    for (i = 0; str[i] != '\0'; i++) {
    }
    return i;
}

char *my_strncat(char *dest, char const *src, int nb)
{
    int len = my_strlen(dest);
    int j = 0;

    for (int i = my_strlen(dest); j != nb; i++) {
        dest[i] = src[i - my_strlen(src)];
        j++;
    }
    return dest;
}
