// Write a C program to calculate Simple Interest using UDF
#include <stdio.h>
#include <conio.h>

float SI_Int(int, float, int); // Function declaration

void main()
{
    int p, n;
    float r, SI;
    clrscr();

    printf("Enter value of P = ");
    scanf("%d", &p);

    printf("Enter value of N = ");
    scanf("%d", &n);

    printf("Enter value of R = ");
    scanf("%f", &r);

    SI = SI_Int(p, r, n); // Function call
    printf("SI = %f", SI);

    getch();
}

// Function definition
float SI_Int(int p, float r, int n)
{
    float ans;
    ans = (p * r * n) / 100; // Changed P and R to lowercase p and r
    return ans;
}
