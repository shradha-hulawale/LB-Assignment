#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

#define TRUE 1
#define FALSE 0

int Minimum(int arr[], int ilength)
{
    int icnt = 0, imin = arr[0] ;
    for(icnt = 0; icnt < ilength; icnt++)
    {
        if(arr[icnt] < imin )
        {
           imin = arr[icnt] ;
            
        }
        
    }
    return imin;
    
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

    iret = Minimum(p, isize);
    printf("Smallest number is : %d", iret);

    free(p);

    return EXIT_SUCCESS;
}