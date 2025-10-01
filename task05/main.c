/*
** EPITECH PROJECT, 2025
** my_isneg.c
** File description:
** Displays either N if the integer passed as parameter is negative or P,
** if positive or null.
*/
#include <unistd.h>
int my_putstr(char const *str);
void my_putchar(char c);

int main(int argc, char **argv)
{
    int i = argc - 1;

    while (i >= 0) {
        my_putstr(argv[i]);
        my_putchar('\n');
        i--;
    }
    return 0;
}
