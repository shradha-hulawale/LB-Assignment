#include<stdio.h>
#include<stdlib.h>

void Digita(int arr[], int ilength)
{
    int icnt = 0, imax = 0 ,ino = 0, isum = 0, idigit = 0;
    for(icnt = 0; icnt < ilength; icnt++)
    {
        ino = arr[icnt];
        isum = 0;
        if(ino < 0)
        {
            ino = -ino;
        }

        while(ino != 0)
        {
            idigit = ino % 10;
            isum = isum + idigit;
            ino = ino / 10;
        }
        printf("%d\t", isum);
    }
    
    
}


int main()
{
     int isize = 0,iret = 0, icnt = 0;
    int *p = NULL;


    printf("Enter the number of element\n");
    scanf("%d",&isize);

    p = (int*)malloc(isize * sizeof(int));

    if(p == NULL)
    {
        printf("unable to allocate the memory\n");
        return -1;
    }

    printf("Enter element %d\n",isize);
    for(icnt = 0; icnt < isize; icnt++)
    {
        printf("enter element :%d\n",icnt+1);
        scanf("%d",&p[icnt]);
    }

    Digita(p, isize);
   

    free(p);

    return EXIT_SUCCESS;
}