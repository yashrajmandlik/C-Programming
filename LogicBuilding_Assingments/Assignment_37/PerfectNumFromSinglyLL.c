#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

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

int DisplayPerfect(PNODE head)
{
    PNODE temp = head;
    int iCnt = 0, iSum = 0;

    printf("Perfect numbers are :\n");
    while (temp != NULL)
    {
        iSum = 0;
        if (temp->Data > 0)
        {
            for (iCnt = 1; iCnt <= (temp->Data / 2); iCnt++)
            {
                if ((temp->Data % iCnt) == 0)
                {
                    iSum = iSum + iCnt;
                }
            }

            if (iSum == temp->Data)
            {
                printf("%d\n", temp->Data);
            }
        }
        temp = temp->Next;
    }
    return 0;
}

int main()
{
    PNODE First = NULL;
    int iSize = 0, iCnt = 0, iNo = 0;

    InsertFirst(&First,11);
    InsertFirst(&First,28);
    InsertFirst(&First,17);
    InsertFirst(&First,41);
    InsertFirst(&First,6);
    InsertFirst(&First,89);

    DisplayPerfect(First);

    return 0;
}