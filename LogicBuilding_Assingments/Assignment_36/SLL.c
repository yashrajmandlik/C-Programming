#include<stdio.h>
#include<stdlib.h>


typedef struct node 
{
    int data;
    struct  node *next;
}NODE, * PNODE, ** PPNODE;

void InsertFirst(PPNODE first, int iNo)
{
    PNODE newn = NULL;
    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;

    if (*first == NULL)
    {
        *first = newn;
    }
    else
    {
        newn->next = *first;
        *first = newn;
    }
}

void InsertLast(PPNODE first, int iNo)
{
    PNODE newn = NULL;
    PNODE temp = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;

    if (*first == NULL)
    {
        *first = newn;
    }
    else
    {
        temp = *first;

        while (temp->next != NULL)
        {
            temp = temp->next;
        }
        temp -> next = newn;
    }
}

void DeleteFirst(PPNODE first)
{
    PNODE temp = NULL;

    temp = *first;

    if (temp->next == NULL)
    {
        free(temp);
        *first = NULL;
    }
    else
    {
        temp = *first;
        *first = temp->next;
        free(temp);
    }
}

void DeleteLast(PPNODE first)
{
    PNODE temp = NULL;

    temp = *first;

    if (temp->next == NULL)
    {
        free(temp);
        *first = NULL;
    }
    else
    {
        temp = *first;
        
        while (temp->next->next != NULL)
        {
            temp = temp->next;
        }

        free(temp->next->next);
        temp->next = NULL;
        
    }
}

void Display(PNODE first)
{
    while (first != NULL)
    {
        printf("| %d | -> ",first->data);
        first = first->next;
    }
    printf(" NULL\n");
}

int Count(PNODE first)
{
    int iCount = 0;

    while (first != NULL)
    {
        iCount++;
        first = first->next;
    }
    
    return iCount;
}
 
void InsertAtPosition(PPNODE first, int iNo,int iPos)
{
    int iSize = 0,iCnt = 0;
    
    iSize = Count(*first);

    if (iPos == 1)
    {
        InsertFirst(first,iNo);
    }
    else if (iPos == iSize+1)
    {
        InsertLast(first,iNo);
    }
    else 
    {
        PNODE newn = NULL;
        PNODE temp = NULL;
        newn = (PNODE)malloc(sizeof(NODE));

        newn->data = iNo;
        newn->next = NULL;

        temp = *first;

        for (iCnt = 1; iCnt < iPos-1; iCnt++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next = newn;

    }
}

void DeleteAtPosition(PPNODE first,int iPos)
{
    int iSize = 0,iCnt = 0;
    
    iSize = Count(*first);

    if (iPos == 1)
    {
        DeleteFirst(first);
    }
    else if (iPos == iSize)
    {
        DeleteLast(first);
    }
    else 
    {
        PNODE temp = NULL;
        PNODE target = NULL;

        temp = *first;
        
        for (iCnt = 1; iCnt < iPos-1; iCnt++)
        {
            temp = temp->next;
        }

        target = temp->next;
        temp->next = temp->next->next;
        free(target);
    }
}


int main ()
{
    int iRet = 0;
    PNODE head = NULL;

    InsertFirst(&head,51);
    InsertFirst(&head,21);
    InsertFirst(&head,11);

    Display(head);

    iRet = Count(head);
    printf("%d\n",iRet);

    InsertLast(&head,111);
    InsertLast(&head,121);
    InsertLast(&head,151);

    Display(head);

    iRet = Count(head);
    printf("%d\n",iRet);

    DeleteFirst(&head);

    DeleteLast(&head);

    Display(head);

    iRet = Count(head);
    printf("%d\n",iRet);

    InsertAtPosition(&head,45,3);

    Display(head);

    iRet = Count(head);
    printf("%d\n",iRet);

    DeleteAtPosition(&head,2);

    Display(head);

    iRet = Count(head);
    printf("%d\n",iRet);

    return EXIT_SUCCESS;
}
