// write a c program to print vowel or [consonant]
#include <stdio.h>
#include <conio.h>
void main()
{
    int ch;
    clrscr();
    printf("enter any alphabet");
    scanf("%c", &ch);
    switch(ch)
    {
        case 'a':
            printf("vowel");
            break;
        case 'e':
            printf("vowel");
            break;
        case 'i':
            printf("vowel");
            break;
        case 'o':
            printf("vowel");
            break;
        case 'u':
            printf("vowel");
            break;
        case 'A':
            printf("vowel");
            break;
        case 'E':
            printf("vowel");
            break;
        case 'I':
            printf("vowel");
            break;
        case 'O':
            printf("vowel");
            break;
        case 'U':
            printf("vowel");
            break;
        case default;
            printf("consonant");
    }
    getch();
    return 0;
}
