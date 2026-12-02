#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////
//          Function Name : Frequency
//          Input         : Integer array, its length and an integer number
//          Output        : Integer (frequency count)
//          Description   : Counts and returns the number of occurrences of
//                          the given number in the array
//          Date          : 28/11/2026
//          Author        : Yashraj Mandlik
/////////////////////////////////////////////////////////////////////////////////

int Frequency(int Arr[], int iLength ,int iNo)
{
    int iCnt = 0,iCount = 0;

    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        if (Arr[iCnt] == iNo)
        {
            iCount++;
        }
    }
    return iCount;
}

/////////////////////////////////////////////////////////////////////////////////
//
//          Entry Point Of the application
//          Accepts N numbers and a number from the user, calls Frequency
//          to count the occurrences of that number in the array and
//          displays the frequency.
//
/////////////////////////////////////////////////////////////////////////////////

int main()
{
    int iSize = 0, iCnt = 0,iRet = 0, iValue = 0;
    int *ptr = NULL;

    printf("Enter number of elements : \n");
    scanf("%d",&iSize);

    printf("Enter the number : \n");
    scanf("%d",&iValue);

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

    iRet = Frequency (ptr, iSize, iValue);

    printf("Frequency of %d is %d.\n",iValue ,iRet);

    free(ptr);

    return EXIT_SUCCESS;
}

/*
    Test Cases:

    Input  : 5
             Number : 11
             Elements : 10 11 20 11 30
    Output : Frequency of 11 is 2.

    Input  : 5
             Number : 5
             Elements : 10 15 20 25 30
    Output : Frequency of 5 is 0.

    Input  : 4
             Number : 7
             Elements : 7 7 7 7
    Output : Frequency of 7 is 4.

    Input  : 6
             Number : 11
             Elements : 11 22 11 33 11 44
    Output : Frequency of 11 is 3.
*/