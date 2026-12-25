// Write a C program to demonstrate switch case
#include <stdio.h>
#include <conio.h>

void main()
{
    int ch;
    clrscr();
    printf("Enter ch = ");
    scanf("%d", &ch);

    switch (ch)
    {
        case 1:
            printf("\n One");
            break;
        case 2:
            printf("\n Two");
            break;
        case 3:
            printf("\n Three");
            break;
        case 4:
            printf("\n Four");
            break;
        case 5:
            printf("\n Five");
            break;
        case 6:
            printf("\n Six");
            break;
        case 7:
            printf("\n Seven");
            break;
        case 8:
            printf("\n Eight");
            break;
        case 9:
            printf("\n Nine");
            break;
        case 10:
            printf("\n Ten");
            break;
        default:
            printf("\n Not valid No");
            break;
    }

    getch();
}
