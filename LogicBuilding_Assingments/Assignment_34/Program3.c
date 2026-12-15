#include<stdio.h>
#include<stdlib.h>

int Strlen (char *str)
{
    static int iCnt = 0;

    if (str[iCnt] != '\0')
    {
        iCnt++;
        Strlen(str);
    }
    return iCnt;
}

int main()
{
    int iRet = 0;
    char arr[20];

    printf("Enter string : \n");
    scanf("%s",arr);

    iRet = Strlen(arr);

    printf("%d\n",iRet);

    return EXIT_SUCCESS;
}