#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    static int iCnt = 1;

    if (iCnt < 6)
    {
        printf("%d\t",iCnt);
        iCnt++;
        Display(iNo);
    }
}

int main ()
{   
   int iValue = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    Display(iValue);

    printf("\n");

    return EXIT_SUCCESS;
}