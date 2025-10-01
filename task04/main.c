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
    int i = 0;
    if (argv[1] == (void *)0) {
            my_putstr(argv[0]);
            my_putchar('\n');
    } else {
        while (argv[i] != (void *)0) {
            my_putstr(argv[i]);
            my_putchar('\n');
        i++;
        }
    }
    return 0;
}