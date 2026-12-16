#include<stdio.h>
int Max(int ino)
{
    static int imax = 0;
    int idigit = 0;

    if(ino != 0)
    {
        idigit = ino % 10;
        if(idigit > imax)
        {
            imax = idigit;
        }
        ino = ino/10;
        Max(ino);
    }
    return imax;
}

int main()
{
    int ivalue = 0;
    int iret = 0;

    printf("Enter number\n");
    scanf("%d",&ivalue);

    iret = Max(ivalue);
    printf("Maximum value:%d\n",iret);

    return 0;
}