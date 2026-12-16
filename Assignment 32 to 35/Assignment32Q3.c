#include<stdio.h>

void Display()
{
    static int icnt = 1;

    if (icnt > 0)
    {
        printf("%d\t",icnt);
        icnt--;
        Display();
    }
    printf("\n");
}


int main()
{
    Display();
    return 0;
}