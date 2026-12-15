#include<stdio.h>
#include<stdlib.h>

int Whitespaces (char *str)
{
    static int iCnt = 0;
    static int iCntt = 0;

    if (str[iCnt] != '\0')
    {
        if (str[iCnt] == ' ')
        {
            iCntt++;         
        }
        iCnt++;
        Whitespaces(str);
    }
    return iCntt;
}

int main()
{
    int iRet = 0;
    char arr[20];

    printf("Enter string : \n");
    scanf("%[^'\n']s",arr);

    iRet = Whitespaces(arr);

    printf("%d\n",iRet);

    return EXIT_SUCCESS;
}