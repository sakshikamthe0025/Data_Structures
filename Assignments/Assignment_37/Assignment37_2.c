////////////////////////////////////////////////////////////
//
// Function Name : DisplayPrime
// Description   : It is used to display all prime numbers in a singly linked list
// Input         : Pointer to Node
// Output        : Displays all prime numbers present in the linked list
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

void DisplayPrime(PNODE Head)
{
    int iCnt = 0;
    int iCount = 0;
    int no = 0;

    while(Head != NULL)
    {
        no = Head->data;
        iCount = 0;

        for(iCnt = 1; iCnt <= no; iCnt++)
        {
            if(no % iCnt == 0)
            {
                iCount++;
            }
        }

        if(iCount == 2)
        {
            printf("%d\t", no);
        }

        Head = Head->next;
    }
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

    DisplayPrime(first);

    return EXIT_SUCCESS;
}
