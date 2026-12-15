#include<stdio.h>
#include<stdlib.h>

int Whitespaces (char *str)
{
    static int iCnt = 0;
    static int iCnt2 = 0;

    if (str[iCnt] != '\0')
    {
        if (str[iCnt] >= 'a' && str[iCnt] <= 'z')
        {
            iCnt2++;         
        }
        iCnt++;
        Whitespaces(str);
    }
    return iCnt2;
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