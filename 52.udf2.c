// function with argument no return value
#include <stdio.h>
#include <conio.h>

void main()
{
    int a, b;
    clrscr();
    printf("enter value of A =>");
    scanf("%d", &a);
    printf("enter value of B =>");
    scanf("%d", &b);
    addition(a, b);
    getch();
}

void addition(int p, int q)
{
    int sum;
    sum = p + q;
    printf("sum = %d", sum);
}
