#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////
//          Function Name : DigitSum
//          Input         : Integer array and its length
//          Output        : void (Displays the sum of digits of each array element)
//          Description   : Calculates and displays the sum of digits of each
//                          element in the given array.
//          Date          : 06/12/2026
//          Author        : Yashraj Mandlik
/////////////////////////////////////////////////////////////////////////////////

void DigitSum (int Arr[], int iLength)
{
    int iNo1 = 0,iNo2 = 0,iSum = 0;
    int iCnt = 0;

    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        iNo1 = Arr[iCnt];
        iSum = 0;

        while (iNo1 != 0)
        {
            iNo2 = iNo1 % 10;
            iSum = iSum + iNo2;
            iNo1 = iNo1 / 10;
        }

        printf("%d \t", iSum);
    }

}

/////////////////////////////////////////////////////////////////////////////////
//
//          Entry Point Of the application
//          Accepts N numbers from the user, calls DigitSum to calculate
//          and display the sum of digits of each element in the array.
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

    DigitSum (ptr, iSize);

    free(ptr);

    return EXIT_SUCCESS;
}


////////////////////////////////////////////////
//
//    Test Cases:
//
//    Input  : 5
//             10 15 20 25 30
//    Output : 1      6       2       7       3
//
//    Input  : 4
//             1 3 5 7
//    Output : 1      3       5       7
//
//    Input  : 4
//             123 456 789 101
//    Output : 6      15      24      2
//
//    Input  : 5
//             -10 15 -20 25 30
//    Output : -1     6       -2      7       3
//
/////////////////////////////////////////////////