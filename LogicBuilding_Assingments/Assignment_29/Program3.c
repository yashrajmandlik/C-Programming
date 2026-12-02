#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

/////////////////////////////////////////////////////////////////////////////////
//          Function Name : Check
//          Input         : Integer array and its length
//          Output        : Boolean value (true or false)
//          Description   : Checks whether 11 is present in the given array
//          Date          : 28/11/2026
//          Author        : Yashraj Mandlik
/////////////////////////////////////////////////////////////////////////////////

bool Check(int Arr[], int iLength)
{
    int iCnt = 0;
    bool bFlag = false;

    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        if (Arr[iCnt] == 11)
        {
            bFlag = true;
            break;
        }
    }
    return bFlag;
}

/////////////////////////////////////////////////////////////////////////////////
//
//          Entry Point Of the application
//          Accepts N numbers from user, calls Check to search for 11
//          and displays whether 11 is present or not.
//
/////////////////////////////////////////////////////////////////////////////////

int main()
{
    int iSize = 0, iCnt = 0;
    int *ptr = NULL;
    bool bRet = false;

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

    bRet = Check (ptr, iSize);

    if (bRet == true)
    {
        printf("11 is present .\n");
    }
    else 
    {
        printf("11 is not present .\n");
    }

    free(ptr);

    return EXIT_SUCCESS;
}

/*
    Test Cases:

    Input  : 5
             10 11 20 25 30
    Output : 11 is present.

    Input  : 5
             10 15 20 25 30
    Output : 11 is not present.

    Input  : 4
             11 22 33 44
    Output : 11 is present.

    Input  : 4
             1 2 3 4
    Output : 11 is not present.
*/