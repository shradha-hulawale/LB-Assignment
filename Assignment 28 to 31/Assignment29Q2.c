#include<stdio.h>
#include<stdlib.h>

int CountEven(int arr[], int ilength)
{
   int icnt = 0 , ieven = 0, iodd = 0;
   
   for(icnt = 0; icnt < ilength; icnt++)
   {
    if(arr[icnt] % 2 == 0)
    {
       ieven++;
    }
    else
    {
        iodd++;
    }
   }
   return ieven - iodd;
}

int main()
{
    int isize = 0,icnt = 0, iret = 0;
    int *p = NULL;
    printf("Enter number of element\n");
    scanf("%d",&isize);

    p = (int *)malloc(sizeof(int));

    if(p == NULL)
    {
        printf("unable to allocate memory\n");
        return -1;
    }
    printf("Enter %d element\n",isize);
    for(icnt = 0; icnt <isize; icnt++)
    {
        printf("Enter element: %d",icnt + 1);
        scanf("%d",&p[icnt]);
    }
    iret = CountEven(p,isize);
    printf("result is %d\n",iret);
    
    free(p);

    return EXIT_SUCCESS;
}