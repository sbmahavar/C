// Function with no argument with return value
#include <stdio.h>
#include <conio.h>

int addition(); // Function prototype declaration

void main()
{
    int ans;
    clrscr();
    ans = addition();
    printf("sum = %d", ans);
    getch();
}

int addition()
{
    int sum, a, b;
    printf("enter value of A ==> ");
    scanf("%d", &a);
    printf("enter value of B ==> ");
    scanf("%d", &b);
    sum = a + b;
    return sum;
}
