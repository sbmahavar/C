#include <stdio.h>
#include <conio.h>

struct Employee
{
    int id;
    char name[10];
    float salary;
};

void main()
{
    struct Employee e[5];
    int i, max = 0;
    float t;
    clrscr();

    for (i = 0; i < 5; i++)
    {
        printf("\n Enter employee id, name and salary: ");
        scanf("%d %s %f", &e[i].id, e[i].name, &t);
        e[i].salary = t;
        
        if (max < t)
            max = t;
    }

    printf("\n the employee details whose salary is maximum is given below: \n");
    printf("\n id \t name \t salary");

    for (i = 0; i < 5; i++)
    {
        if (max == e[i].salary)
            printf("\n %d \t %s \t %f", e[i].id, e[i].name, e[i].salary);
    }

    getch();
}
