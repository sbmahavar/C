/* Write a program to find whether accepted number is positive, negative or zero */
#include <stdio.h>
#include <conio.h>

void main()
{
    int no;
    clrscr();

    printf("\n enter the number : ");
    scanf("%d", &no);

    if (no < 0)
    {
        printf("\n Number is negative ");
    }
    else if (no == 0)
    {
        printf("\n Number is zero ");
    }
    else
    {
        printf("\n Number is positive ");
    }

    getch();
}
