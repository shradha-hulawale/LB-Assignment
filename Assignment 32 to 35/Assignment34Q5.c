#include<stdio.h>

int Mult(int ino)
{
    static int iMult = 1;
    int idigit = 0;

    if(ino != 0)
    {
        idigit = ino % 10;
        
        iMult = iMult * idigit;
        ino = ino/10;
        Mult(ino);
    }
    return iMult;
}

int main()
{
    int ivalue = 0;
    int iret = 0;

    printf("Enter number\n");
    scanf("%d",&ivalue);

    iret = Mult(ivalue);
    printf("Multiplication is:%d\n",iret);

    return 0;
}