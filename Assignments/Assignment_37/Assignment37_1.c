////////////////////////////////////////////////////////////
//
// Function Name : DisplayPerfect
// Description   : It is used to find the first perfect number in a singly linked list
// Input         : Pointer to Node
// Output        : Returns the first perfect number; otherwise, returns -1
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

int DisplayPerfect(PNODE Head)
{
    int iCnt = 0;
    int iSum = 0;
    int no = 0;

    while(Head != NULL)
    {
        no = Head->data;

        iSum = 0;

        for(iCnt = 1; iCnt <= no/2; iCnt++)
        {
            if(no % iCnt == 0)
            {
                iSum = iSum + iCnt;
            }
        }
        if(iSum == no)
        {
           return no;
        }
        Head = Head->next;
    }

    return -1;
}


int main()
{
    PNODE first = NULL;
    int iRet;

    InsertFirst(&first,89);
    InsertFirst(&first,6);
    InsertFirst(&first,41);
    InsertFirst(&first,17);
    InsertFirst(&first,28);
    InsertFirst(&first,11);

    Display(first);

    iRet = DisplayPerfect(first);
    printf("Perfect elements is : %d\n",iRet);

    return EXIT_SUCCESS;
}
