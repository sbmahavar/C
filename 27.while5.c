// write a c program to print odd number by using while loop
#include <stdio.h>
#include <conio.h>

void main()
{
    int i = 1;
    clrscr();
    while (i <= 10)
    {
        printf("%d\n", i);
        i = i + 2;
    }
    getch();
}
