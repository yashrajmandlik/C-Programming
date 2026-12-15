#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    if (iNo > 0)
    {
        printf("%d  *\t",iNo);
        iNo--;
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