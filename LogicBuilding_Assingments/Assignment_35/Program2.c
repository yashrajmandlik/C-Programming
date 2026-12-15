#include<stdio.h>
#include<stdlib.h>

int Sum (int iNo)
{
    static int iCnt = 0,iComp = 0,i = 0;

    if (iNo != 0)
    {
        iComp = iNo % 10;
        if ( iComp > i)
        {
            i = iComp;
        }
        iNo = iNo / 10;
        Sum(iNo);
    }

    return i;
}

int main()
{
    int iValue = 0,iRet = 0;

    printf("Enter the number : \n");
    scanf("%d",&iValue);

    iRet = Sum(iValue);

    printf("The sum of all digits is : %d\n",iRet);

    return EXIT_SUCCESS;
}