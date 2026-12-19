#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    int iCnt = 0; 
    
    //iCnt++ : iCnt = iCnt + 1 ;
    //iCnt+=2 : iCnt = iCnt + 2 ;
    for(iCnt = 1; iCnt <= iNo ; iCnt+=2)
    {
        printf("%d ",iCnt);
    }

}

int main()
{
    int iValue = 0;

    printf("Enter the frequency \n");
    scanf("%d",&iValue);
    Display(iValue);

    return EXIT_SUCCESS;
}               