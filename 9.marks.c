/* Write a C program to create marksheet and entered
   four subject marks and calculate total and percentage */
#include <stdio.h>
#include <conio.h>
void main()
{
    int m1, m2, m3, m4, total, per;
    clrscr();
    m1 = 40;
    m2 = 43;
    m3 = 52;
    m4 = 55;
    total = m1 + m2 + m3 + m4;
    per = total / 4;
    printf("total = %d", total);
    printf("\n per = %d", per);
    getch();
}