#include<stdio.h>

void Display()
{
    static char ch = 'a';

    if ((ch >= 'a') && (ch <= 'f'))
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