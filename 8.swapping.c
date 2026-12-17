#include <stdio.h>
#include <conio.h>
void main()
{
    int a, b, temp;
    clrscr();
    a = 10;
    b = 20;
    printf("\n\n Before Swapping \n\n");
    printf("a = %d", a);
    printf("\n b = %d", b);

    temp = a;
    a = b;
    b = temp;

    printf("\n\n After Swapping \n\n");
    printf("a = %d", a);
    printf("\n b = %d", b);

    getch();
}