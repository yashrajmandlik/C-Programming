#include<stdio.h>
#include<stdlib.h>

int Maximum(int iNo1, int iNo2)
{
    if (iNo1 > iNo2)
    {
        printf("%d is a Maximum number\n",iNo1);
    }
    else
    {
        printf("%d is a Maximum number",iNo2);
    }
}
int main()
{
    int iValue1 = 0, iValue2 = 0, iResult = 0;

    printf("Enter first no. : \n");
    scanf("%d",&iValue1);

    printf("Enter second no. : \n");
    scanf("%d",&iValue2);

    iResult = Maximum(iValue1,iValue2);

    return EXIT_SUCCESS;
}