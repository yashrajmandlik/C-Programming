#include<stdio.h>
#include<stdlib.h>

int Reverse(int iNo)
{
    static int iDigit = 0, iMin = 0, iSum = 0;

    if (iNo != 0)
    {
        iDigit = iNo % 10;
        iSum = (iSum * 10) + iDigit;
        iNo = iNo / 10;
        Reverse(iNo);
    }

    return iSum;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : \n");
    scanf("%d", &iValue);

    iRet = Reverse(iValue);

    printf("%d\n", iRet);

    return EXIT_SUCCESS;
}