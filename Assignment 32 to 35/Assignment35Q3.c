#include<stdio.h>

int Mini(int ino)
{
    static int iMini = 9;
    int idigit = 0;

    if(ino != 0)
    {
        idigit = ino % 10;
        if(iMini > idigit)
        {
            iMini = idigit;

        }
        ino = ino/10;
        Mini(ino);
    }
    return iMini;
}

int main()
{
    int ivalue = 0;
    int iret = 0;

    printf("Enter number\n");
    scanf("%d",&ivalue);

    iret = Mini(ivalue);
    printf("Minimum value:%d\n",iret);

    return 0;
}