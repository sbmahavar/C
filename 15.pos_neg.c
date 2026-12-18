// write a C program to print positive or negative value
#include <stdio.h>
#include <conio.h>
void main()
{
    int no;
    clrscr();
    printf("Enter the Number : ");
    scanf("%d", &no);
    if (no < 0)
    {
        printf("\n Number is negative");
    }
    else
    {
        printf("\n Number is positive");
    }
    getch();
}