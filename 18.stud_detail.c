// write a c program to check student details
#include <stdio.h>
#include <conio.h>

void main()
{
    int age;
    char gender;
    float per;
    clrscr();

    printf("enter your age = ");
    scanf("%d", &age);

    printf("enter your gender = ");
    scanf("%s", &gender = ");   // ⚠️ Issue here

    printf("enter your per = ");
    scanf("%f", &per);

    printf("\n +++ student Details +++ \n");
    printf("your age is = %d", age);
    printf("your gender is = %s", gender); // ⚠️ Issue here
    printf("your per is = %f", per);

    getch();
}
