#include<stdio.h>

int Sum(int ino)
{
    static int isum = 0;
    int idigit = 0;

    if(ino != 0)
    {
        idigit = ino % 10;
        
        isum = isum + idigit;
        ino = ino/10;
        Sum(ino);
    }
    return isum;
}

int main()
{
    int ivalue = 0;
    int iret = 0;

    printf("Enter number\n");
    scanf("%d",&ivalue);

    iret = Sum(ivalue);
    printf("Sumation is:%d\n",iret);

    return 0;
}