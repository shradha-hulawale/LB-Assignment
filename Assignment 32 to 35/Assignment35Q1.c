#include<stdio.h>

int Whitespace(char *str)
{
    static int icnt = 0;
    if( *str != '\0')
    {
        if(*str == ' ')
        {
            icnt++;
        }
        str++;
        Whitespace(str);
    }
    return icnt;
}

int main()
{
    char arr[30] = {'\0'};
    int iret = 0;

    printf("Enter string\n");
    scanf("%[^'\n']s",arr);

    iret = Whitespace(arr);
    printf("White space are: %d\n",iret);

    return 0;
}