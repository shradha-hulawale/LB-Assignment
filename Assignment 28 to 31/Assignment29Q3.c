#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

#define TRUE 1
#define FALSE 0

bool Check(int arr[], int ilength)
{
    int icnt = 0, icount = 0;
    for(icnt = 0; icnt < ilength; icnt++)
    {
        if(arr[icnt] == 11)
        {
            return true;
            c
        }
    }
    
}

int main()
{
    int isize = 0,iret = 0, icnt = 0;
    int *p = NULL;
    bool bret = false;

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

    bret = Check(p, isize);
    if(bret == TRUE)
    {
        printf("11 is present\n");
    }
    else
    {
        printf("11 is not present\n");
    }
    free(p);

    return EXIT_SUCCESS;
}