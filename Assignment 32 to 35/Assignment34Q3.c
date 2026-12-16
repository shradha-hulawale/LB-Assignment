#include<stdio.h>

int Strlen(char *str)
{
    static int icnt = 0;
    if( *str != '\0')
    {
        
        icnt++;
        str++;
        Strlen(str);
    }
    return icnt;
}

int main()
{
    char arr[20] = {'\0'};
    int iret = 0;

    printf("Enter string\n");
    scanf("%[^'\n']s",arr);

    iret = Strlen(arr);
    printf("Lenght are: %d\n",iret);

    return 0;
}