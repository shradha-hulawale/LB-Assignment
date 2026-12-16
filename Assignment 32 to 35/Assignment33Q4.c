#include<stdio.h>
void Display(int ino)
{
    static char ch = 'A';
    if( ino > 0)
    {
        printf("%c\t",ch);
        ch++;
        Display(ino- 1);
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