// Write a C program to print nested if else (find maximum of three numbers)
#include <stdio.h>
#include <conio.h>

void main()
{
    int no1, no2, no3;
    clrscr();

    printf("enter no 1 = ");
    scanf("%d", &no1);
    printf("enter no 2 = ");
    scanf("%d", &no2);
    printf("enter no 3 = ");
    scanf("%d", &no3);

    if (no1 > no2)
    {
        if (no1 > no3)
        {
            printf("number 1 is max");
        }
        else
        {
            printf("number 3 is max");
        }
    }
    else
    {
        if (no2 > no3)
        {
            printf("number 2 is max");
        }
        else
        {
            printf("number 3 is max");
        }
    }

    getch();
}
