// write a C program to print maximum value
#include <stdio.h>
#include <conio.h>
void main()
{
    int m, n;
    clrscr();
    printf("enter value of m = ");
    scanf("%d", &m);
    printf("enter value of n = ");
    scanf("%d", &n);
    if (m < n)
    {
        printf("n is maximum");
    }
    else
    {
        printf("m is maximum");
    }
    getch();
}