#include<stdio.h>
#include<stdlib.h>

void Digita(int arr[], int ilength)
{
    int icnt = 0, imax = 0 ;
    for(icnt = 0; icnt < ilength; icnt++)
    {
        if((arr[icnt] >= 100 && arr[icnt] <= 999) || (arr[icnt] <= -100 &&  arr[icnt] >= -999))
        {
           printf("%d",arr[icnt]);
            
        }
        printf("\n");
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