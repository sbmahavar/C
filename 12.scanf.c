// write a C program to use of scanf
#include <stdio.h>
#include <conio.h>
void main()
{
    int no1, no2, total;
    clrscr();
    printf("enter no1 = ");
    scanf("%d", &no1);
    printf("enter no2 = ");
    scanf("%d", &no2);
    total = no1 + no2;
    printf("\n total = %d", total);
    getch();
}