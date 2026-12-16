#include<stdio.h>

void Display(int ino)
{
    int icnt = 0;

    for(icnt = ino; icnt > 0; icnt-- )
    {
        printf("%d\t *\t",icnt);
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