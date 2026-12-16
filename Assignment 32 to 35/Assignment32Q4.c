#include<stdio.h>

void Display()
{
    static char ch = 'A';

    if ((ch >= 'A') && (ch <= 'F'))
    {
        printf("%c\t",ch);
        ch++;
        Display();
    }
    printf("\n");
}


int main()
{
    Display();
    return 0;
}