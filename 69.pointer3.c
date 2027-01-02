// Pointer-2.c

#include <stdio.h>
#include <conio.h>

void main()
{
    int *pc, c;
    clrscr();
    c = 5;
    pc = &c;
    c = 1;
    printf("%d", c);
    printf("%d", *pc);
    getch();
}
