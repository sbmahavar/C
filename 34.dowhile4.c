// Write a C program to print odd numbers by using do-while loop
#include <stdio.h>
#include <conio.h>

void main()
{
    int i = 1;
    clrscr();
    do
    {
        printf("%d\n", i);
        i = i + 2;
    } while (i <= 10);
    getch();
}
