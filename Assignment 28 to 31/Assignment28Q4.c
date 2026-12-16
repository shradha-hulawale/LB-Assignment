#include<stdio.h>
#include<stdlib.h>

void Display(int arr[], int ilength)
{
   int icnt = 0;
   

   for(icnt = 0; icnt < ilength; icnt++)
   {
    if((arr[icnt] % 3 == 0) && (arr[icnt] % 5 == 0))
    {
        printf("divisible by 3 and divisible by 5:%d\n",arr[icnt]);
    }
    
    
   }
   
}

int main()
{
    int isize = 0,icnt = 0;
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
    Display(p,isize);
    
    free(p);

    return EXIT_SUCCESS;
}