// write a c program to check entered number is even or odd
#include <stdio.h>
#include <conio.h>

void main()
{
    int no;
    clrscr();
    printf("enter number = ");
    scanf("%d", &no);
    if(no % 2 == 0)
    {
        printf("this number is even no");
    }
    else
    {
        printf("this number is odd no");
    }
    getch();
}
