#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////
//
//          Function Name : Display
//          Input         : Numbers 
//          Output        : Numbers that are divisible by 5 and that are even numbers.
//          Description   : Take multiple numbers from user and display 
//                          numbers that are divisible by 5 and that are even numbers.
//          Date          : 28/11/2026
//          Author        : Yashraj Mandlik
/////////////////////////////////////////////////////////////////////////////////

void Display (int Arr[], int iLength)
{
    int iCnt = 0, iNo = 0;

    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        if (((Arr[iCnt] % 5) == 0) && ((Arr[iCnt] % 2) == 0))
        {
            printf("%d\t",Arr[iCnt]);
        }
    }
    printf("\n");
}

/////////////////////////////////////////////////////////////////////////////////
//
//          Entry Point Of the application
//          Accepts N numbers from user of which he wants to 
//          display numbers that are divisible by 5 and that 
//          should be even numbers also.
//
/////////////////////////////////////////////////////////////////////////////////

int main()
{
    int iSize = 0, iCnt = 0;
    int *ptr = NULL;

    printf("Enter number of elements : \n");
    scanf("%d",&iSize);

    ptr = (int *)malloc(iSize * sizeof(int));

    if(ptr == NULL)
    {
        printf("Unable to allocate memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter %d elements : \n",iSize);
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    Display (ptr, iSize);

    free(ptr);

    return EXIT_SUCCESS;
}

