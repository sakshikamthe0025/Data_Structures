////////////////////////////////////////////////////////////
//
// Function Name : EvenAddition
// Description   : It is used to calculate the sum of all even elements in a singly linked list
// Input         : Pointer to Node
// Output        : Returns the sum of all even elements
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

int EvenAddition(PNODE Head)
{
    int iSum = 0;

    while(Head != NULL)
    {

        if(Head->data % 2 == 0)
        {
            iSum = iSum + Head->data;
        }
        Head = Head->next;
    }

    return iSum;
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

    iRet = EvenAddition(first);
    printf("Addition of all even elements is : %d\n",iRet);

    return EXIT_SUCCESS;
}
