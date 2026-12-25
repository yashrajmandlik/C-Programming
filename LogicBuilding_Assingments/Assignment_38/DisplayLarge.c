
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

void DisplayLarge(PNODE Head)
{
    PNODE temp = Head;
    int iNo = 0, iDigit = 0, iLarge = 0;

    while (temp != NULL)
    {
        iNo = temp->Data;

        if (iNo < 0)
        {
            iNo = -iNo;
        }

        iLarge = 0;

        while (iNo != 0)
        {
            iDigit = iNo % 10;

            if (iDigit > iLarge)
            {
                iLarge = iDigit;
            }

            iNo = iNo / 10;
        }

        printf("%d ", iLarge);

        temp = temp->Next;
    }

    printf("\n");
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First,11);
    InsertFirst(&First,250);
    InsertFirst(&First,532);
    InsertFirst(&First,419);

    DisplayLarge(First);

    return 0;
}
