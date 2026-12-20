// write a c program to print 10 to 1 by using while loop
#include <stdio.h>
#include <conio.h>

void main()
{
    int i = 10;
    clrscr();
    
    while (i >= 1)
    {
        printf("%d\n", i);
        i--;
    }
    
    getch();
}
