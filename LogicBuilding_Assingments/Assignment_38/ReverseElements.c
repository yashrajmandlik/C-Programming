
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

void Reverse(PNODE Head)
{
    PNODE temp = Head;
    int iNo = 0, iRev = 0;

    while (temp != NULL)
    {
        iNo = temp->Data;

        if (iNo < 0)
        {
            iNo = -iNo;
        }

        iRev = 0;

        while (iNo != 0)
        {
            iRev = (iRev * 10) + (iNo % 10);
            iNo = iNo / 10;
        }

        if (temp->Data < 0)
        {
            temp->Data = -iRev;
        }
        else
        {
            temp->Data = iRev;
        }

        temp = temp->Next;
    }

    temp = Head;

    while (temp != NULL)
    {
        printf("|%d|->", temp->Data);
        temp = temp->Next;
    }
    printf("NULL\n");
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First,11);
    InsertFirst(&First,28);
    InsertFirst(&First,17);
    InsertFirst(&First,41);
    InsertFirst(&First,6);
    InsertFirst(&First,89);

    Reverse(First);

    return 0;
}
