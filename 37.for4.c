// write a c program to print even number by using for loop
#include <stdio.h>
#include <conio.h>
void main()
{
    int i;
    clrscr();
    for(i = 2; i <= 10; i = i + 2)
    {
        printf("%d\n", i);
    }
    getch();
}
