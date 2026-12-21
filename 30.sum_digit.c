// Write a C program to enter any number and print sum of digits
#include <stdio.h>
#include <conio.h>

void main()
{
    long int no;
    int rem, sum = 0;
    clrscr();

    printf("Enter any number = ");
    scanf("%ld", &no);

    while (no > 0)
    {
        rem = no % 10;     // Extracts the last digit
        sum = sum + rem;   // Adds the digit to sum
        no = no / 10;      // Removes the last digit
    }

    printf("\nSum of digits = %d", sum);
    getch();
}
