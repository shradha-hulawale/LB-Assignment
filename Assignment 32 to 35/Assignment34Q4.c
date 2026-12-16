#include<stdio.h>

int Fact(int ino)
{
     static int imalt = 1;

     if(ino > 0)
     {
        imalt = imalt * ino;
        ino--;
        Fact(ino);
     }
     return imalt;
}

int main()
{
    int ivalue = 0,iret = 0;

    printf("Enter the nummber\n");
    scanf("%d",&ivalue);

    iret = Fact(ivalue);
    printf("Factorial is %d\n",iret);

    return 0;
}