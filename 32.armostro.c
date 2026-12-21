#include <stdio.h>
#include <conio.h>

void main()
{
    int no, no1, sum = 0, rem;
    clrscr();
    
    printf("Enter the number: ");
    scanf("%d", &no1);
    
    no = no1; // Save a copy of the original number
    
    while (no > 0)
    {
        rem = no % 10;              // Extract the last digit
        sum = sum + (rem * rem * rem); // Cube the digit and add to sum
        no = no / 10;               // Remove the last digit
    }
    
    if (sum == no1)
    {
        printf("\nThis number is an Armstrong number");
    }
    else
    {
        printf("\nThis number is not an Armstrong number");
    }
    
    getch();
}
