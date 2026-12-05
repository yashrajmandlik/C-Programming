#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////
//          Function Name : Digits
//          Input         : Integer array and its length
//          Output        : void (Displays all three-digit numbers from the array)
//          Description   : Counts the digits of each array element and displays
//                          only the numbers containing exactly three digits.
//          Date          : 06/12/2026
//          Author        : Yashraj Mandlik
/////////////////////////////////////////////////////////////////////////////////

void Digits (int Arr[], int iLength)
{
    int iNo = 0,iCount = 0;
    int iCnt = 0;

    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        iNo = Arr[iCnt];
        iCount = 0;

        while (iNo != 0)
        {
            iNo = iNo / 10;
            iCount++;
        }

        if (iCount == 3)
        {
            printf("%d\t",Arr[iCnt]);
        }

    }
}

/////////////////////////////////////////////////////////////////////////////////
//
//          Entry Point Of the application
//          Accepts N numbers from the user, calls Digits to find and display
//          all the numbers containing exactly three digits.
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

    Digits (ptr, iSize);

    free(ptr);

    return EXIT_SUCCESS;
}


////////////////////////////////////////////////
//
//    Test Cases:
//
//    Input  : 5
//             100 15 200 25 300
//    Output : 100     200     300
//
//    Input  : 4
//             123 456 789 101
//    Output : 123     456     789     101
//
//    Input  : 5
//             10 99 1000 9999 100
//    Output : 100
//
//    Input  : 5
//             -123 45 -678 9 100
//    Output : -123    -678    100
//
/////////////////////////////////////////////////