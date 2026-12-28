// Function with no argument no return value
#include <stdio.h>
#include <conio.h>

void addition(); // Function declaration (recommended)

void main()
{
    clrscr();
    addition();
    getch();
}

void addition()
{
    int sum, a, b;
    printf("enter value of A = ");
    scanf("%d", &a);
    printf("enter value of B = ");
    scanf("%d", &b);
    sum = a + b;
    printf("sum = %d", sum);
}
