// Write a C program to print even numbers by using a while loop
#include <stdio.h>
#include <conio.h>

void main()
{
    int i = 2;
    clrscr();
    while (i <= 10)   // ✅ Correct: no semicolon here
    {
        printf("%d\n", i);
        i = i + 2;
    }
    getch();
}
