#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////
//          Function Name : Maximum
//          Input         : Integer array and its length
//          Output        : Integer (Maximum number from array)
//          Description   : Calculates and returns the maximum number
//                          from all the elements of the array.
//          Date          : 03/12/2026
//          Author        : Yashraj Mandlik
/////////////////////////////////////////////////////////////////////////////////

int Maximum(int Arr[], int iLength)
{
    int iCnt = 0,iMax = 0;

    for (iCnt = 1,iMax = Arr[0]; iCnt < iLength; iCnt++)
    {
        if (iMax < Arr[iCnt])   
        {
            iMax = Arr[iCnt];
        } 
    }
    return iMax;
}

/////////////////////////////////////////////////////////////////////////////////
//
//          Entry Point Of the application
//          Accepts N numbers from the user, calls Maximum to calculate the
//          maximum number from the array and displays the result.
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

    iRet = Maximum (ptr, iSize);

    printf ("The Maximum is : %d\n", iRet);

    free(ptr);

    return EXIT_SUCCESS;
}


////////////////////////////////////////////////
//
//    Test Cases:
//
//    Input  : 5
//             10 15 20 25 30
//    Output : The Maximum is : 30
//
//    Input  : 4
//             1 3 5 7
//    Output : The Maximum is : 7
//
//    Input  : 4
//             2 4 6 8
//    Output : The Maximum is : 8
//
//    Input  : 5
//             -10 15 -20 25 30
//    Output : The Maximum is : 30
/////////////////////////////////////////////////