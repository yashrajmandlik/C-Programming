#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    static int iCnt = 0;
    static char ch = 'A';

    if (iCnt < iNo)
    {
        printf("%c\t",ch);
        iCnt++;
        ch++;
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