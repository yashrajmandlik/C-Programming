#include<stdio.h>
#include<stdlib.h>

struct node 
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node * PNODE;
typedef struct node ** PPNODE;

void InsertFirst(PPNODE head, int iNo)
{
    PNODE newn = NULL;
    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;
    
    if (*head == NULL)
    {
        *head = newn;
    }
    else
    {
        newn->next = *head;
        *head = newn;
    }
}

int Addition(PNODE first)
{
    int Sum = 0;

    while(first != NULL)
    {
        Sum = Sum + first->data;
        first = first->next;
    }

    return Sum;
}

void Display(PNODE head)
{
    printf("The element of Singly LL are : ");

    while(head != NULL)
    {
        printf("| %d | -> ",head->data);
        head = head->next;
    }

    printf(" NULL \n");
}

int Count(PNODE head)
{
    int iCount = 0;

    while(head != NULL)
    {
        iCount++;
        head = head->next;
    }

    return iCount;
}

int main()
{
    int iRet = 0;
    PNODE head = NULL;

    InsertFirst(&head,40);
    InsertFirst(&head,30);
    InsertFirst(&head,20);
    InsertFirst(&head,10);

    Display(head);

    iRet = Addition(head);

        printf("Addition is : %d\n",iRet);

    return 0;
}