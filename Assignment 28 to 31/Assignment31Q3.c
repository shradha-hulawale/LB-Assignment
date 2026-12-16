#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

#define TRUE 1
#define FALSE 0

int Differnce(int arr[], int ilength)
{
    int icnt = 0, imin = arr[0], imax = arr[0] ;
    for(icnt = 0; icnt < ilength; icnt++)
    {
        if(arr[icnt] > imax )
        {
           imax = arr[icnt] ;
            
        }
        else if(arr[icnt] < imin)
        {
            imin = arr[icnt];
        }
        
    }
    return imax - imin;
    
}

int main()
{
    int isize = 0,iret = 0, icnt = 0,ivalue = 0;
    int *p = NULL;


    printf("Enter the number of element\n");
    scanf("%d",&isize);

    // printf("Enter the number\n");
    // scanf("%d",&ivalue);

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

    iret = Differnce(p, isize);
    printf("Difference is : %d", iret);

    free(p);

    return EXIT_SUCCESS;
}