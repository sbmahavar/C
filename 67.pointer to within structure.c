// Pointer to within structure
#include <conio.h>
#include <string.h>
// Note: #include <stdio.h> is needed for printf() and scanf()

struct Student
{
    int rno;
    char *name; // pointer within structure
    int marks;
} s, *sp;

void main()
{
    // struct Student s, *sp; // another way to declare
    // structure var
    sp = &s;
    clrscr();
    
    sp->rno = 1;       // s.rno
    sp->marks = 70;    // s.marks
    
    printf("Enter student name");
    scanf("%s", sp->name);
    
    printf("R.no : %d", sp->rno);
    printf("\n marks : %d", sp->marks);
    
    getch();
}
