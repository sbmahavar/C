// write a c program to print total number array
#include <stdio.h>
#include <conio.h>

void main()
{
    int a[10], i, sum = 0;
    clrscr();
    
    for (i = 0; i < 10; i++)
    {
        printf("enter value = ");
        scanf("%d", &a[i]);
        sum = sum + a[i];
    }
    
    printf("sum of array %d", sum);
    getch();
}
