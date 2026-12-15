#include<stdio.h>
#include<stdlib.h>

int Fact (int iNo)
{
    static int iFact = 1;
    static int iCnt= 1;

    if (iCnt <= iNo)
    {
        iFact = iFact * iCnt;
        iCnt++;
        Fact(iNo);
    }

    if (iNo != 0)
    {
    return iFact;
    }
    else 
    {
        return 0;
    }
}
int main()
{
    int iValue = 0,iRet = 0;

    printf("Enter the number : \n");
    scanf("%d",&iValue);

    iRet = Fact(iValue);

    printf("%d\n",iRet);

    return EXIT_SUCCESS;
}