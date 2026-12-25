////////////////////////////////////////////////////////////
//
// Function Name : SecMaximum
// Description   : It is used to find the second largest element in a singly linked list
// Input         : Pointer to Node
// Output        : Returns the second largest element
// Author        : Sakshi Sandip Kamthe
// Date          : 26/12/2026
//
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

void InsertFirst(PPNODE Head, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;

    if(*Head == NULL)
    {
        *Head = newn;
    }
    else
    {
        newn->next = (*Head);
        *Head = newn;
    }
}

void Display(PNODE Head)
{
    while(Head != NULL)
    {
        printf("| %d |->",Head->data);
        Head = Head->next;
    }
    printf("NULL\n");
}

int SecMaximum(PNODE Head)
{
    int iMax = 0;
    int iSMax = 0;

    iMax = Head->data;

    while(Head != NULL)
    {
        if(iMax <= Head->data)
        {
            iSMax = iMax;
            iMax = Head->data;
        }
        else if(Head->data > iSMax && Head->data < iMax)
        {
            iSMax = Head->data;
        }
        Head = Head->next;
    }

    return iSMax;
}


int main()
{
    PNODE first = NULL;
    int iRet;
    
    InsertFirst(&first,41);
    InsertFirst(&first,32);
    InsertFirst(&first,20);
    InsertFirst(&first,11);

    Display(first);

    iRet = SecMaximum(first);
    printf("Second maximum is : %d\n",iRet);

    return EXIT_SUCCESS;
}
