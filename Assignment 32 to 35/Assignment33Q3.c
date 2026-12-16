#include<stdio.h>
void Display(int ino)
{
    if( ino > 0)
    {
        printf("%d\t",ino);
        Display(ino -1);
    }
    printf("\n");
}

int main()
{
    int ivalue = 0;

    printf("Enter number\n");
    scanf("%d",&ivalue);

    Display(ivalue);

    return 0;
}