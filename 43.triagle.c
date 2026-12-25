// Write a C program that takes 3 sides of triangle ABC as input 
// and determines whether the triangle is a right-angled triangle.

#include <stdio.h>
#include <conio.h>
#include <math.h>

void main()
{
    float a, b, c, x, y, z;
    clrscr();

    printf("\nEnter first side: ");
    scanf("%f", &a);
    printf("\nEnter second side: ");
    scanf("%f", &b);
    printf("\nEnter third side: ");
    scanf("%f", &c);

    /* Calculate sqrt of sum of squares of two sides */
    x = sqrt((a * a) + (b * b));
    y = sqrt((b * b) + (c * c));
    z = sqrt((c * c) + (a * a));

    /* Check whether the triangle is a right triangle or not */
    if ((a > 0 && b > 0 && c > 0) && 
        (fabs(c - x) < 0.0001 || fabs(a - y) < 0.0001 || fabs(b - z) < 0.0001))
    {
        printf("\nRIGHT TRIANGLE");
    }
    else
    {
        printf("\nNot RIGHT TRIANGLE");
    }

    getch();
} // end of main
