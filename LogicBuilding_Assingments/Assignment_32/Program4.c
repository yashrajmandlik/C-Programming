#include<stdio.h>
#include<stdlib.h>

/*
void Display()
{
    char ch = '\0';
    int iCnt = 0;

    iCnt = 1,ch='A';
    while (iCnt < 6)
    {
        printf("%c\t",ch);
        iCnt++;
        ch++;
    }
    printf("\n");
}
*/

void Display()
{
    static int iCnt = 0;
    static char ch = 'A';

    if (iCnt < 6)
    {
        printf("%c\t",ch);
        iCnt++;
        ch++;
        Display();
    }
}

int main ()
{   
    Display();

    printf("\n");
    
    return EXIT_SUCCESS;
}