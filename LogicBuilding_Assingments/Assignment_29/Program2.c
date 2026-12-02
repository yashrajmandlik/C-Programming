#include<stdio.h>
#include<stdlib.h>

// ///////////////////////////////////////////////////////////////////////////////
//          Function Name : CountEven
//          Input         : Integer array and its length
//          Output        : Integer
//          Description   : Calculates and returns the difference between
//                          the count of even and odd elements
//          Date          : 28/11/2026
//          Author        : Yashraj Mandlik
// ///////////////////////////////////////////////////////////////////////////////

int CountEven (int Arr[], int iLength)
{
    int iCnt = 0, iCountEven = 0, iCountOdd = 0;

    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] % 2) == 0)
        {
            iCountEven++;
        }
        else 
        {
            iCountOdd++;
        }
    }
    return iCountEven - iCountOdd;
}

// ///////////////////////////////////////////////////////////////////////////////
//          Entry Point Of the application
//          Accepts N numbers from user, calls CountEven to calculate the
//          difference between even and odd counts, and displays the result.
// ///////////////////////////////////////////////////////////////////////////////

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0;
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

    iRet = CountEven (ptr, iSize);

    printf("Result is : %d\n",iRet);

    free(ptr);

    return EXIT_SUCCESS;
}

/*
   
*/


////////////////////////////////////////////////
//
//    Test Cases:
//
//    Input  : 5
//             10 15 20 25 30
//    Output : 1
//
//    Input  : 4
//             1 3 5 7
//    Output : -4
//
//    Input  : 4
//             2 4 6 8
//    Output : 4
//
//    Input  : 4
//             10 15 20 25
//    Output : 0
/////////////////////////////////////////////////