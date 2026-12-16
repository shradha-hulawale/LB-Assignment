#include<stdio.h>
#include<stdlib.h>

int FirstOcc(int arr[], int ilength, int ino)
{
   int icnt = 0 , icount = 0;
   
   for(icnt = ilength - 1; icnt >= 0; icnt--)
   {
    if(arr[icnt]  == ino)
    {
       return icnt;
    }
   }
   return -1;
}

int main()
{
    int isize = 0,icnt = 0, iret = 0,ivalue  =0;
    int *p = NULL;
    printf("Enter number of element\n");
    scanf("%d",&isize);

    printf("enter the number\n");
    scanf("%d",&ivalue);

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
    iret = FirstOcc(p,isize,ivalue);
    if(iret == -1)
    {
        printf("There is no such number");
    }
    else
    {
        printf("First Occurrence of number is%d\n",iret);
    }
    
    free(p);

    return EXIT_SUCCESS;
}