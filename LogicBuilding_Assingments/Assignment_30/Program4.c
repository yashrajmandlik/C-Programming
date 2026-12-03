#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////
//          Function Name : Range
//          Input         : Integer array, its length, starting point and ending
//                          point of the range
//          Output        : void
//          Description   : Displays all the elements of the array that lie
//                          within the given range (inclusive of both limits).
//          Date          : 03/12/2026
//          Author        : Yashraj Mandlik
/////////////////////////////////////////////////////////////////////////////////

void Range(int Arr[], int iLength ,int iStart , int iEnd)
{
    int iCnt = 0;

    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        //
        if ((Arr[iCnt] >= iStart) && (Arr[iCnt] <= iEnd))
        {
            printf("%d\t",Arr[iCnt]);
        }
    }
    printf("\n");
}

/////////////////////////////////////////////////////////////////////////////////
//
//          Entry Point Of the application
//          Accepts N numbers, starting point and ending point from the user.
//          Calls Range to display all array elements that lie within the
//          specified range.
//
/////////////////////////////////////////////////////////////////////////////////

int main()
{
    int iSize = 0, iCnt = 0, iValue1 = 0, iValue2 = 0;
    int *ptr = NULL;

    printf("Enter number of elements : \n");
    scanf("%d",&iSize);

    printf("Enter the starting point : \n");
    scanf("%d",&iValue1);

    printf("Enter the ending point : \n");
    scanf("%d",&iValue2);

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

    Range (ptr, iSize, iValue1 ,iValue2);

    free(ptr);

    return EXIT_SUCCESS;
}

/*
    Test Cases:

    Input  : 5
             Starting point : 10
             Ending point   : 30
             Elements       : 10 20 30 40 50
    Output : 10    20    30

    Input  : 5
             Starting point : 15
             Ending point   : 35
             Elements       : 10 20 30 40 50
    Output : 20    30

    Input  : 5
             Starting point : 60
             Ending point   : 80
             Elements       : 10 20 30 40 50
    Output : (No elements in the given range)

    Input  : 4
             Starting point : 5
             Ending point   : 15
             Elements       : 5 10 15 20
    Output : 5    10    15
*/