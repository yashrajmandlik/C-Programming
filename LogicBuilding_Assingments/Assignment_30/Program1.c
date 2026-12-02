#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

/////////////////////////////////////////////////////////////////////////////////
//          Function Name : Check
//          Input         : Integer array, its length and an integer number
//          Output        : Boolean value (true or false)
//          Description   : Checks whether the given number is present in the
//                          array or not
//          Date          : 29/11/2026
//          Author        : Yashraj Mandlik
/////////////////////////////////////////////////////////////////////////////////

bool Check(int Arr[], int iLength ,int iNo)
{
    int iCnt = 0,iCount = 0;
    bool bFlag = false;

    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        if (Arr[iCnt] == iNo)
        {
            bFlag =  true;
            break;
        }
    }
    return bFlag;
}

/////////////////////////////////////////////////////////////////////////////////
//
//          Entry Point Of the application
//          Accepts N numbers and a number from the user, calls Check to
//          search for the given number and displays whether it is present
//          or absent.
//
/////////////////////////////////////////////////////////////////////////////////

int main()
{
    int iSize = 0, iCnt = 0, iValue = 0;
    int *ptr = NULL;
    bool bRet = false;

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

    bRet = Check (ptr, iSize, iValue);

    if (bRet == true)
    {
        printf("The number %d is Present.\n",iValue);
    }
    else
    {
        printf("The number %d is Absent.\n",iValue);
    }


    free(ptr);

    return EXIT_SUCCESS;
}

/*
    Test Cases:

    Input  : 5
             Number : 11
             Elements : 10 11 20 25 30
    Output : The number 11 is Present.

    Input  : 5
             Number : 5
             Elements : 10 15 20 25 30
    Output : The number 5 is Absent.

    Input  : 4
             Number : 7
             Elements : 7 7 7 7
    Output : The number 7 is Present.

    Input  : 4
             Number : 10
             Elements : 1 2 3 4
    Output : The number 10 is Absent.
*/