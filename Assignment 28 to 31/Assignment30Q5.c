#include<stdio.h>
#include<stdlib.h>

int Product(int arr[], int ilength)
{
   int icnt = 0 , icount = 0 , imul = 1, bflag = 0;
   
   for(icnt = 0; icnt < ilength; icnt++)
   {
    if((arr[icnt] % 2) == 1 )
    {
        if(imul == 0)
        {
            imul = arr[icnt];
        }
        else
        {
            imul = imul * arr[icnt];
        }
    }
    
   }
   return imul;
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
        printf("Enter element: %d\n",icnt + 1);
        scanf("%d",&p[icnt]);
    }
    
   iret = Product(p,isize);
   printf("product is %d", iret);
    
    free(p);

    return EXIT_SUCCESS;
}