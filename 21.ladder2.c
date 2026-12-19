/* Find maximum value from three numbers using logical operators */
#include <stdio.h>
#include <conio.h>

void main()
{
    int a, b, c;
    clrscr();
    printf("\n Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    if (a > b && a > c)
    {
        printf("\n a is maximum");
    }
    else if (b > a && b > c)
    {
        printf("\n b is maximum");
    }
    else
    {
        printf("\n c is maximum");
    }

    getch();
}
