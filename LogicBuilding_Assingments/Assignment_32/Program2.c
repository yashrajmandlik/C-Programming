#include<stdio.h>
#include<stdlib.h>

/*
Display()
{
    int iCnt = 0;

    iCnt = 1;
    while (iCnt < 6)
    {
        printf("*\t");
    }
    printf("\n");
}
*/

void Display()
{
    static int iCnt = 1;

    if (iCnt < 6)
    {
        printf("%d\t",iCnt);
        iCnt++;
        Display();
    }
}

int main ()
{   
    Display();

    printf("\n");
    
    return EXIT_SUCCESS;
}