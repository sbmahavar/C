// write a C program to swapping two numbers
#include <stdio.h>
#include <conio.h>
void main()
{
    int no1, no2, temp;
    clrscr();
    printf("enter value of no1 = ");
    scanf("%d", &no1);
    printf("enter value of no2 = ");
    scanf("%d", &no2);
    temp = no1;
    no1 = no2;
    no2 = temp;
    printf("\n no1 = %d", no1);
    printf("\n no2 = %d", no2);
    getch();
}