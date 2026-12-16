#include<stdio.h>

int Reverse(int ino)
{
    static int irev = 0;
    int idigit = 0;

    if(ino != 0)
    {
        idigit = ino % 10;
        
        irev = (irev * 10)+ idigit;
        Reverse (ino/10);
        
    }
    return irev;
}

int main()
{
    int ivalue = 0;
    int iret = 0;

    printf("Enter number\n");
    scanf("%d",&ivalue);

    iret = Reverse(ivalue);
    printf("Revers number is:%d\n",iret);

    return 0;
}