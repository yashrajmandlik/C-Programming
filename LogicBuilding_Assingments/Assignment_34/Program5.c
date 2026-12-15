#include<stdio.h>
#include<stdlib.h>

int Mult (int iNo)
{
    static int iMul = 1;

    if (iNo != 0)
    {
        iMul = (iNo % 10) * iMul;
        iNo = iNo / 10;
        Mult(iNo);
    }

    return iMul;
}

int main()
{
    int iValue = 0,iRet = 0;

    printf("Enter the number : \n");
    scanf("%d",&iValue);

    iRet = Mult(iValue);

    printf("%d\n",iRet);

    return EXIT_SUCCESS;
}