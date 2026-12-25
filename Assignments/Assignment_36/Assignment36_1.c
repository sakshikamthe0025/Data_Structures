////////////////////////////////////////////////////////////
//
// Function Name : SearchFirstOcc
// Description   : It is used to find the first occurrence of a given number in a singly linked list
// Input         : Pointer to Node, Integer
// Output        : Returns the 1-based position of the first occurrence; otherwise, returns -1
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

int SearchFirstOcc(PNODE Head, int iNo)
{
    int iCnt = 1;

    while(Head != NULL)
    {
        if(Head->data== iNo)
        {
            return iCnt;
        }
        iCnt++;
        Head = Head->next;
    }

    return -1;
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

    iRet = SearchFirstOcc(first,51);
    printf("Position of element is : %d\n",iRet);

    return EXIT_SUCCESS;
}
