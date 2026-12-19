// write a c program to print leap year
#include <stdio.h>
#include <conio.h>

void main()
{
    int year;
    clrscr();
    printf("enter any year = ");
    scanf("%d", &year);
    if (year % 4 == 0)
    {
        printf("year is leap year");
    }
    else
    {
        printf("year is not leap year");
    }
    getch();
}
