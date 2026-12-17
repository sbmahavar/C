// Write a C program to calculate simple interest
#include <stdio.h>
#include <conio.h>
void main()
{
    int P, r, n, SI;
    clrscr();
    P = 2000;
    r = 10;
    n = 3;
    SI = P * r * n / 100;
    printf("P = %d", P);
    printf("\n r = %d", r);
    printf("\n n = %d", n);
    printf("\n SI = %d", SI);
    getch();
}