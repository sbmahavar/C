// Write a c program to array
#include <stdio.h>
#include <conio.h>
void main()
{
    int a[10], i, j;
    clrscr();
    printf("\n\n enter array value \n\n");
    for (i = 0; i <= 10; i++)
    {
        printf("\n enter a[%d] = ", i);
        scanf("%d", &a[i]);
    }
    printf("\n printing Array values \n");
    for (i = 0; i <= 10; i++)
    {
        printf("\n a[%d] = %d \n", i, a[i]);
    }
    getch();
}
