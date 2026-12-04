#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////
//          Function Name : Minimum
//          Input         : Integer array and its length
//          Output        : Integer (Minimum number from the array)
//          Description   : Calculates and returns the minimum number
//                          from all the elements of the given array.
//          Date          : 03/12/2026
//          Author        : Yashraj Mandlik
/////////////////////////////////////////////////////////////////////////////////

int Minimum(int Arr[], int iLength)
{
    int iCnt = 0,iMin = 0;

    for (iCnt = 1,iMin = Arr[0]; iCnt < iLength; iCnt++)
    {
        if (iMin > Arr[iCnt])   
        {
            iMin = Arr[iCnt];
        } 
    }
    return iMin;
}

/////////////////////////////////////////////////////////////////////////////////
//
//          Entry Point Of the application
//          Accepts N numbers from the user, calls Minimum to find the
//          minimum number from the given array and displays the result.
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

    iRet = Minimum (ptr, iSize);

    printf ("The Minimum is : %d\n", iRet);

    free(ptr);

    return EXIT_SUCCESS;
}


////////////////////////////////////////////////
//
//    Test Cases:
//
//    Input  : 5
//             10 15 20 25 30
//    Output : The Minimum is : 10
//
//    Input  : 4
//             1 3 5 7
//    Output : The Minimum is : 1
//
//    Input  : 4
//             2 4 6 8
//    Output : The Minimum is : 2
//
//    Input  : 5
//             -10 15 -20 25 30
//    Output : The Minimum is : -20
//
/////////////////////////////////////////////////