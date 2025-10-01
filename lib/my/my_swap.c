/*
** EPITECH PROJECT, 2025
** my_isneg.c
** File description:
** Displays either N if the integer passed as parameter is negative or P,
** if positive or null.
*/
#include <stdio.h>
#include <unistd.h>
void my_swap(int *a, int *b)
{
    int c = *b;

    *b = *a;
    *a = c;
}

int main(void)
{
    int a = 1 ;
    int b = 2;

    my_swap(&a, &b);
    printf("a = %d, b = %d\n", a, b);
    return (0);
}