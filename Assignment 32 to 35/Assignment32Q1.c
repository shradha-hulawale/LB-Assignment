#include<stdio.h>
void Display()
{
     static int icnt = 1;

    if( icnt <= 5)
    {
        printf("*\t",icnt);
        icnt++;
        Display();
    }
    printf("\n");
}

int main()
{

    Display();

    return 0;
}