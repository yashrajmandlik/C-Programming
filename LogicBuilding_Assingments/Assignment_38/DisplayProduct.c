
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

void DisplayProduct(PNODE Head)
{
    PNODE temp = Head;
    int iNo = 0, iDigit = 0, iProduct = 1;

    while (temp != NULL)
    {
        iNo = temp->Data;

        if (iNo < 0)
        {
            iNo = -iNo;
        }

        iProduct = 1;

        while (iNo != 0)
        {
            iDigit = iNo % 10;

            if (iDigit != 0)
            {
                iProduct = iProduct * iDigit;
            }

            iNo = iNo / 10;
        }

        printf("%d ", iProduct);

        temp = temp->Next;
    }

    printf("\n");
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First,11);
    InsertFirst(&First,20);
    InsertFirst(&First,32);
    InsertFirst(&First,41);

    DisplayProduct(First);

    return 0;
}
