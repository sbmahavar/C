#include <stdio.h>
#include <conio.h>

void main()
{
    int number = 50;
    int *p;
    clrscr();

    p = &number; // stores the address of number variable

    printf("Address of number variable is %x\n", &number);
    printf("Address of p variable is %x\n", p);
    printf("value of p variable is %d\n", *p);

    getch();
}
