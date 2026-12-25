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

void DisplayPrime(PNODE head)
{
    PNODE temp = head;
    int iCnt = 0;
    bool bFlag = true;

    printf("Prime numbers are :\n");
    while (temp != NULL)
    {
        if (temp->Data >= 2)
        {
            bFlag = true;
            for (iCnt = 2; iCnt <= (temp->Data / 2); iCnt++)
            {
                if ((temp->Data % iCnt) == 0)
                {
                    bFlag = false;
                    break;
                }
            }

            if (bFlag == true)
            {
                printf("%d\n", temp->Data);
            }
        }
        temp = temp->Next;
    }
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

    DisplayPrime(First);

    return 0;
}