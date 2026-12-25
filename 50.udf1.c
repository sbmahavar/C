// function with argument with return value
#include <stdio.h>
#include <conio.h>

int addition(int p, int q); // Note: Function declaration (prototype) is recommended before main()

void main()
{
    int a, b, ans;
    clrscr();
    printf("enter value of A ==> ");
    scanf("%d", &a);
    printf("enter value of B ==> ");
    scanf("%d", &b);
    ans = addition(a, b);
    printf("sum = %d", ans);
    getch();
}

int addition(int p, int q)
{
    int sum;
    sum = p + q;
    return sum;
}
