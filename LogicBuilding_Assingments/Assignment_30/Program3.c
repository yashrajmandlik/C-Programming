#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////
//          Function Name : LastOcc
//          Input         : Integer array, its length and an integer number
//          Output        : Integer (index of last occurrence or -1)
//          Description   : Searches for the given number in the array and
//                          returns the index of its last occurrence.
//                          Returns -1 if the number is not present.
//          Date          : 28/11/2026
//          Author        : Yashraj Mandlik
/////////////////////////////////////////////////////////////////////////////////

int LastOcc(int Arr[], int iLength ,int iNo)
{
    int iCnt = 0,iCount = -1;

    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        if (Arr[iCnt] == iNo)
        {
            iCount = iCnt;
        }
    }

    if (iCount < iLength && iCount > -1)
    {
        return iCount;   
    }
    else
    {
        return -1;
    }
}

/////////////////////////////////////////////////////////////////////////////////
//
//          Entry Point Of the application
//          Accepts N numbers and a number from the user, calls LastOcc
//          to find the index of its last occurrence and displays the result.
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

    iRet = LastOcc (ptr, iSize, iValue);

    if (iRet == -1) 
    {
        printf("There is no such number. \n");
    }
    else 
    {
        printf ("The Last Occurence of number is : %d\n", iRet);
    }

    free(ptr);

    return EXIT_SUCCESS;
}

/*
    Test Cases:

    Input  : 5
             Number : 20
             Elements : 10 20 30 20 50
    Output : The Last Occurence of number is : 3

    Input  : 5
             Number : 10
             Elements : 10 20 30 40 50
    Output : The Last Occurence of number is : 0

    Input  : 5
             Number : 60
             Elements : 10 20 30 40 50
    Output : There is no such number.

    Input  : 4
             Number : 20
             Elements : 10 20 20 20
    Output : The Last Occurence of number is : 3
*/