#include<stdio.h>
#include<stdlib.h>

void Range(int arr[], int ilength, int istart, int iend)
{
   int icnt = 0 , icount = 0;
   
   for(icnt = 0; icnt < ilength; icnt++)
   {
    if((arr[icnt]  >= istart) && (arr[icnt]) <= iend )
    {
        printf("Range %d\n",arr[icnt]);
    }
   }
   
}

int main()
{
    int isize = 0,icnt = 0, iret = 0,ivalue1 =0 , ivalue2 = 0;
    int *p = NULL;
    printf("Enter number of element\n");
    scanf("%d",&isize);

    printf("enter the starting point\n");
    scanf("%d",&ivalue1);

    printf("enter the End point\n");
    scanf("%d",&ivalue2);


    p = (int *)malloc(sizeof(int));

    if(p == NULL)
    {
        printf("unable to allocate memory\n");
        return -1;
    }
    printf("Enter %d element\n",isize);
    for(icnt = 0; icnt <isize; icnt++)
    {
        printf("Enter element: %d\n",icnt + 1);
        scanf("%d",&p[icnt]);
    }
    
    Range(p,isize,ivalue1, ivalue2);
    
    free(p);

    return EXIT_SUCCESS;
}