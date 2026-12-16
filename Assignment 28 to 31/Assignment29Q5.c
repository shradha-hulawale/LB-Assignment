#include<stdio.h>
#include<stdlib.h>

int Frequency(int arr[], int ilength, int ino)
{
   int icnt = 0 , icount = 0;
   
   for(icnt = 0; icnt < ilength; icnt++)
   {
    if(arr[icnt]  == ino)
    {
       icount++;
    }
   }
   return icount;
}

int main()
{
    int isize = 0,icnt = 0, iret = 0 ,ivalue = 0;
    int *p = NULL;
    printf("Enter number of element\n");
    scanf("%d",&isize);

    // printf("enter the number\n");
    // scanf("%d",&ivalue);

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

    printf("enter the number\n");
    scanf("%d",&ivalue);

    iret = Frequency(p,isize,ivalue);
    printf("Frequency is: %d\n",iret);
    
    free(p);

    return EXIT_SUCCESS;
}