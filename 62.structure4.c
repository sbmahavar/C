#include <stdio.h>
#include <conio.h>

struct student
{
    int no;
    char name[20];
    float per;
};

void main()
{
    struct student s[3];
    int i, number, flag = 0;
    float p;

    clrscr();

    // Input details for 3 students
    for (i = 0; i < 3; i++)
    {
        printf("\nEnter no, name and percentage:\n");
        scanf("%d %s %f", &s[i].no, s[i].name, &p);
        s[i].per = p;
    }

    // Search for a student by roll number
    printf("\nEnter number whose details you want to read: ");
    scanf("%d", &number);

    printf("\nThe detail of the student whose number you have entered is given below:\n");
    for (i = 0; i < 3; i++)
    {
        if (s[i].no == number)
        {
            printf("\n%d %s %.2f", s[i].no, s[i].name, s[i].per);
            flag = 1;
        }
    }

    // Optional check using the flag variable
    if (flag == 0)
    {
        printf("\nStudent record not found.");
    }

    getch();
}
