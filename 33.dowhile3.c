// write a c program to print even number by using do while loop.
#include <stdio.h>
#include <conio.h>

void main()
{
    int i = 2;
    clrscr();
    do
    {
        printf("%d\n", i);
        i = i + 2;
    } while (i <= 10);
    getch();
}
