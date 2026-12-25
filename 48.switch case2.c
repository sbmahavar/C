// Write a C program to print sum of digits of a number
#include <stdio.h>
#include <conio.h>

void main()
{
    int no, sum = 0, rem;
    clrscr();
    
    printf("enter any no ");
    scanf("%d", &no);
    
    while (no > 0)
    {
        rem = no % 10;
        sum = sum + rem;
        no = no / 10;
    }
    
    printf("sum of digits = %d", sum);
    getch();
}
