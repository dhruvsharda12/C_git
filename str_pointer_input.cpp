#include<stdio.h>
#include<conio.h>
#include <stdio.h>

int main()
{
    char a[10][2];          // array of 10 chars
    char** x = a;         // pointer to array

    for(int i = 0; i < 10; i++)
        scanf(" %c", x + i);   // space avoids newline issue

    for(int i = 0; i < 10; i++)
        printf("%c ", *(x + i));

    return 0;
}
