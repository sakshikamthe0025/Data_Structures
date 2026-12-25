////////////////////////////////////////////////////////////
//
// Function Name : Minimum
// Description   : It is used to find the smallest element in a singly linked list
// Input         : Pointer to Node
// Output        : Returns the minimum element; returns -1 if the list is empty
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

int Minimum(PNODE Head)
{
    if(Head == NULL)
    {
        return -1;
    }

    int iMin = Head->data;

    while(Head != NULL)
    {
        if(Head->data < iMin)
        {
            iMin = Head->data;
        }
        Head = Head->next;
    }

    return iMin;
}


int main()
{
    PNODE first = NULL;
    int iRet;

    InsertFirst(&first,101);
    InsertFirst(&first,51);
    InsertFirst(&first,21);
    InsertFirst(&first,11);

    Display(first);

    iRet = Minimum(first);
    printf("Smallest element is : %d\n",iRet);

    return EXIT_SUCCESS;
}
