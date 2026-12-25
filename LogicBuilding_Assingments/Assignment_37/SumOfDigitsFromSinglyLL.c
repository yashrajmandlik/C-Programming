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

int SumDigit(PNODE head)
{
    PNODE temp = head;
    int iNo = 0, iSum = 0;

    printf("Addition of digits of each node :\n");
    while (temp != NULL)
    {
        iNo = temp->Data;
        if (iNo < 0)
        {
            iNo = -iNo;
        }

        iSum = 0;
        while (iNo != 0)
        {
            iSum = iSum + (iNo % 10);
            iNo = iNo / 10;
        }

        printf("%d -> %d\n", temp->Data, iSum);
        temp = temp->Next;
    }
    return 0;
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

    SumDigit(First);

    return 0;
}