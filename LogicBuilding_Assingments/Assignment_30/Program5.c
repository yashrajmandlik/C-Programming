#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////
//          Function Name : Product
//          Input         : Integer array and its length
//          Output        : Integer (product of odd numbers)
//          Description   : Calculates and returns the product of all odd
//                          numbers present in the given array.
//                          Returns 0 if no odd numbers are present.
//          Date          : 03/12/2026
//          Author        : Yashraj Mandlik
/////////////////////////////////////////////////////////////////////////////////

int Product(int Arr[], int iLength)
{
    int iCnt = 0,iMul = 0,iCount = 0;

    for (iCnt = 0,iMul = 1; iCnt < iLength; iCnt++)
    {
        if (Arr[iCnt] % 2 == 1)
        {
            iMul = iMul * Arr[iCnt];
            iCount++;
        }
    }

    if (iCount == 0)
    {
        return 0;   
    }
    else
    {
        return iMul;
    }
}

/////////////////////////////////////////////////////////////////////////////////
//
//          Entry Point Of the application
//          Accepts N numbers from the user, calls Product to calculate the
//          product of all odd numbers in the array and displays the result.
//
/////////////////////////////////////////////////////////////////////////////////

int main()
{
    int iSize = 0, iCnt = 0,iRet = 0;
    int *ptr = NULL;

    printf("Enter number of elements : \n");
    scanf("%d",&iSize);

    ptr = (int *)malloc (iSize * sizeof(int));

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

    iRet = Product (ptr, iSize);

    printf ("The product is : %d\n", iRet);

    free(ptr);

    return EXIT_SUCCESS;
}

/*
    Test Cases:

    Input  : 5
             Elements : 10 3 20 5 30
    Output : The product is : 15

    Input  : 5
             Elements : 2 4 6 8 10
    Output : The product is : 0

    Input  : 4
             Elements : 1 3 5 7
    Output : The product is : 105

    Input  : 6
             Elements : 11 2 13 4 15 6
    Output : The product is : 2145
*/