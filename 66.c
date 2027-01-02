#include <stdio.h>
#include <conio.h>

void main()
{
    char *str;
    clrscr();
    str = "hellow"; // this is legal
    // The content of the string can be printed using printf() and puts()
    scanf("%s", str);
    printf("%s", str);
    puts(str);
    getch();
}
