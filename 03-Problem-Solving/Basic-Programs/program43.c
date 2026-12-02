#include<stdio.h>
#include<stdlib.h>

int Minimize(int iNo1, int iNo2)
{
    if (iNo1 > iNo2)
    {
        return iNo2;
    }
    else
    {
        return iNo1;
    }
}
int main()
{
    int iValue1 = 0, iValue2 = 0, iResult = 0;

    printf("Enter first no. : \n");
    scanf("%d",&iValue1);

    printf("Enter second no. : \n");
    scanf("%d",&iValue2);

    iResult = Minimize(iValue1,iValue2);

    printf("Mainimum number is :%d ",iResult);
    return EXIT_SUCCESS;
}