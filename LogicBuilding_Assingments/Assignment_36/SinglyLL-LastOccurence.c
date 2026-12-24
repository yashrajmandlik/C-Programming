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

int LastOccurence(PPNODE head,int iNo)
{
    PNODE temp = NULL;
    int iCount = 0,iSize = 0,iResult = 0;

    if (*head == NULL)
    {
        return 0;
    }

    temp = *head;

    iCount = 0;
    while (temp != NULL)
    {
        if (temp -> data == iNo)
        {
            temp = temp->next;
            iCount++;
            iResult = iCount;
        }
        else if( temp -> next == NULL)
        {
            iCount = 0;
            break;
        }
        else
        {
            temp = temp->next;
            iCount++;
        }
    }

    return iResult;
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
    int iRet = 0,iValue = 0;
    PNODE first = NULL;

    printf("Enter element of which u need positio : \n");
    scanf("%d",&iValue);

    InsertFirst(&first,10);
    InsertFirst(&first,40);
    InsertFirst(&first,30);
    InsertFirst(&first,50);
    InsertFirst(&first,40);
    InsertFirst(&first,30);
    InsertFirst(&first,20);
    InsertFirst(&first,10);

    Display(first);

    iRet = LastOccurence(&first,iValue);

    if (iRet == 0)
    {
        printf("Element Not Found\n");    
    }
    else
    {
        printf("%d\n",iRet);
    }

    return 0;
}