#include<stdio.h>

int Small(char *str)
{
    static int icnt = 0;
    if( *str != '\0')
    {
        if((*str >= 'a') && (*str <= 'z'))
        {
        icnt++;
        }
        str++;
        Small(str);
    }
    return icnt;
}

int main()
{
    char arr[20] = {'\0'};
    int iret = 0;

    printf("Enter string\n");
    scanf("%[^'\n']s",arr);

    iret = Small(arr);
    printf("Small char: %d\n",iret);

    return 0;
}