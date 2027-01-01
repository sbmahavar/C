#include <stdio.h>
#include <conio.h>

struct student {
    int no;
    char name[10];
    float per;
};

void main() {
    struct student s1, s2;
    float avg;
    clrscr();

    printf("Enter the value for student 1 (No Name Percentage): ");
    scanf("%d %s %f", &s1.no, s1.name, &s1.per);

    printf("Enter the value for student 2 (No Name Percentage): ");
    scanf("%d %s %f", &s2.no, s2.name, &s2.per);

    avg = (s1.per + s2.per) / 2;
    printf("Average percentage is %f", avg);

    getch();
}
