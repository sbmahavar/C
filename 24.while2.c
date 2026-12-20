// Write a C program to print 1 to 10 by using while loop
#include <stdio.h>
#include <conio.h>

void main()
{
    int i = 1;
    clrscr();
    while (i <= 10)
    {
        printf("%d\n", i);
        i++;
    }
    getch();
}
