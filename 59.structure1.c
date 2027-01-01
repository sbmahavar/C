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
    struct student s1 = {1, "ABC", 60.0};
    struct student s2 = {2, "DEF", 60.0};
    clrscr();
    if (s1.per == s2.per)
        printf("\n percentage are same");
    else
        printf("\n percentage are different");
    getch();
}
