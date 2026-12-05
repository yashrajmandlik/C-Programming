#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////
//          Function Name : Difference
//          Input         : Integer array and its length
//          Output        : Integer (Difference between maximum and minimum)
//          Description   : Calculates and returns the difference between
//                          the maximum and minimum elements of the given array.
//          Date          : 06/12/2026
//          Author        : Yashraj Mandlik
/////////////////////////////////////////////////////////////////////////////////

int Difference(int Arr[], int iLength)
{
    int iCnt = 0,iMin = 0,iMax = 0;

    for (iCnt = 1,iMin = Arr[0]; iCnt < iLength; iCnt++)
    {
        if (iMax < Arr[iCnt])   
        {
            iMax = Arr[iCnt];
        }
        if (iMin > Arr[iCnt])   
        {
            iMin = Arr[iCnt];
        } 
    }
    return iMax - iMin;
}

/////////////////////////////////////////////////////////////////////////////////
//
//          Entry Point Of the application
//          Accepts N numbers from the user, calls Difference to calculate
//          the difference between the maximum and minimum elements of the
//          array and displays the result.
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

    iRet = Difference (ptr, iSize);

    printf ("The Difference is : %d\n", iRet);

    free(ptr);

    return EXIT_SUCCESS;
}


////////////////////////////////////////////////
//
//    Test Cases:
//
//    Input  : 5
//             10 15 20 25 30
//    Output : The Difference is : 20
//
//    Input  : 4
//             1 3 5 7
//    Output : The Difference is : 7
//
//    Input  : 4
//             2 4 6 8
//    Output : The Difference is : 8
//
//    Input  : 5
//             -10 15 -20 25 30
//    Output : The Difference is : 50
//
/////////////////////////////////////////////////