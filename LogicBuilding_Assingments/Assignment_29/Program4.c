#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////
//          Function Name : Frequency
//          Input         : Integer array and its length
//          Output        : Integer (frequency count)
//          Description   : Counts and returns the number of times 11 occurs
//                          in the given array
//          Date          : 28/11/2026
//          Author        : Yashraj Mandlik
/////////////////////////////////////////////////////////////////////////////////

int Frequency(int Arr[], int iLength)
{
    int iCnt = 0,iCount = 0;

    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        if (Arr[iCnt] == 11)
        {
            iCount++;
        }
    }
    return iCount;
}

/////////////////////////////////////////////////////////////////////////////////
//
//          Entry Point Of the application
//          Accepts N numbers from user, calls Frequency to count the
//          occurrences of 11, and displays the frequency.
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

    iRet = Frequency (ptr, iSize);

    printf("Frequency of 11 is %d.\n", iRet);

    free(ptr);

    return EXIT_SUCCESS;
}

/*
    Test Cases:

    Input  : 5
             10 11 20 11 30
    Output : Frequency of 11 is 2.

    Input  : 5
             10 15 20 25 30
    Output : Frequency of 11 is 0.

    Input  : 4
             11 11 11 11
    Output : Frequency of 11 is 4.

    Input  : 6
             11 22 11 33 11 44
    Output : Frequency of 11 is 3.
*/