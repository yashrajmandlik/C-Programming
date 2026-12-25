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

int SecMaximum(PNODE head)
{
    PNODE temp = head;
    int iMax1 = 0;
    int iMax2 = 0;

    if ((head == NULL) || (head->Next == NULL))
    {
        return 0;
    }

    while (temp != NULL)
    {
        if (temp->Data > iMax1)
        {
            iMax2 = iMax1;
            iMax1 = temp->Data;
        }
        else if ((temp->Data > iMax2) && (temp->Data != iMax1))
        {
            iMax2 = temp->Data;
        }
        temp = temp->Next;
    }

    return iMax2;
}

int main()
{
    PNODE First = NULL;
    int iRet = 0;


    InsertFirst(&First,11);
    InsertFirst(&First,28);
    InsertFirst(&First,17);
    InsertFirst(&First,41);
    InsertFirst(&First,6);
    InsertFirst(&First,89);
    

    iRet = SecMaximum(First);
    printf("Second Maximum number is : %d\n", iRet);

    return 0;
}