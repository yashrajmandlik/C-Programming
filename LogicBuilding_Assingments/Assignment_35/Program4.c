#include<stdio.h>
#include<stdlib.h>

int Min(int iNo)
{
    static int iDigit = 0, iMin = 0, iCnt = 0;

    if (iNo != 0)
    {
        iDigit = iNo % 10;

        if (iCnt == 0)
        {
            iMin = iDigit;
        }
        else if (iDigit < iMin)
        {
            iMin = iDigit;
        }

        iCnt++;

        iNo = iNo / 10;

        Min(iNo);
    }

    return iMin;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : \n");
    scanf("%d", &iValue);

    iRet = Min(iValue);

    printf("Minimum digit is : %d\n", iRet);

    return EXIT_SUCCESS;
}