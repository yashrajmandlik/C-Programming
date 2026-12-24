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

int Maximum(PNODE first)
{
    int iMax = 0;

    iMax = first->data;
    while(first != NULL)
    {
        if (iMax < first->data)
        {
            iMax = first ->data;
        }
        first = first->next;
    }

    return iMax;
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

    InsertFirst(&head,240);
    InsertFirst(&head,320);
    InsertFirst(&head,230);
    InsertFirst(&head,110);


    Display(head);

    iRet = Maximum(head);

        printf("Largest element is : %d\n",iRet);

    return 0;
}