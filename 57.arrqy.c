// Write a C program to print a single-dimensional array
#include <stdio.h>
#include <conio.h>

void main()
{
    int x[5], i;
    clrscr();

    // Input 5 elements into the array
    for (i = 0; i < 5; i++)
    {
        printf("Enter value of x[%d] ==> ", i);
        scanf("%d", &x[i]);
    }

    // Print the 5 elements of the array
    for (i = 0; i < 5; i++) // Fixed: changed i <= 5 to i < 5
    {
        printf("x[%d] ==> %d\n", i, x[i]);
    }

    getch();
}
