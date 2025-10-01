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

char *my_strcat(char *dest, char const *src)
{
    int len = my_strlen(dest);
    for (int i = my_strlen(dest); src[i - my_strlen(src)] != '\0'; i++) {
        dest[i] = src[i-my_strlen(src)];
    }
    return dest;
}

int main(void)
{
    char *src = "fqziu";
    char dest[20] = "todhir";

    *dest = *my_strcat(dest, src);
    printf("%s\n", dest);
    return 0;
}

