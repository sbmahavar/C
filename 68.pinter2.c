// Pointer to pointer
#include <stdio.h>
#include <conio.h>

void main()
{
    int a, *p, **q; // double pointer
    a = 10;
    p = &a;
    clrscr();
    printf("a = %d", a);
    printf("*p = %d", *p);
    q = &p;
    printf("q = %u", q);
    printf("*q = %u", *q); // *q = &a (address of a)
    printf("**q = %d", **q);
    getch();
}
