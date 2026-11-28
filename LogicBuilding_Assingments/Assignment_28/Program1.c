#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////
//
//          Function Name : Difference
//          Input         : Numbers 
//          Output        : Difference in even number summation and
//                          Odd number summation
//          Description   : Print the Difference of n numbers given by user
//          Date          : 28/11/2026
//          Author        : Yashraj Mandlik
/////////////////////////////////////////////////////////////////////////////////

int Difference (int Arr[], int iLength)
{
    int iCnt = 0,iOddSum = 0, iEvenSum = 0;
    
    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] % 2 == 0)
        {
            iEvenSum = iEvenSum + Arr[iCnt];
        }
        else 
        {
            iOddSum = iOddSum + Arr[iCnt];
        }
    }

    return iEvenSum - iOddSum;
}

/////////////////////////////////////////////////////////////////////////////////
//
//          Entry Point Of the application
//          Accepts N numbers from user of which he wants difference
//          from even number summation and odd number summation.
//
/////////////////////////////////////////////////////////////////////////////////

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

    iRet = Difference (ptr, iSize);

    printf("Result is : %d\n",iRet);

    free(ptr);

    return EXIT_SUCCESS;
}

