
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int Data;
    struct node *Next;
};

typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node **PPNODE;

void InsertFirst(PPNODE Head, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->Next = NULL;
    newn->Data = no;

    if (*Head == NULL)
    {
        *Head = newn;
    }
    else
    {
        newn->Next = *Head;
        *Head = newn;
    }
}

void DisplayPallindrome(PNODE Head)
{
    PNODE temp = Head;
    int iNo = 0, iRev = 0, iDigit = 0;

    while (temp != NULL)
    {
        iNo = temp->Data;

        if (iNo < 0)
        {
            iNo = -iNo;
        }

        iDigit = iNo;
        iRev = 0;

        while (iDigit != 0)
        {
            iRev = (iRev * 10) + (iDigit % 10);
            iDigit = iDigit / 10;
        }

        if (iNo == iRev)
        {
            printf("%d ", temp->Data);
        }

        temp = temp->Next;
    }

    printf("\n");
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First,11);
    InsertFirst(&First,28);
    InsertFirst(&First,17);
    InsertFirst(&First,414);
    InsertFirst(&First,6);
    InsertFirst(&First,89);

    DisplayPallindrome(First);

    return 0;
}
