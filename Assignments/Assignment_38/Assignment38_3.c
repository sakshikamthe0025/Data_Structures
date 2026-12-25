////////////////////////////////////////////////////////////
//
// Function Name : DisplayProduct
// Description   : It is used to calculate the product of non-zero digits of each element in a singly linked list
// Input         : Pointer to Node
// Output        : Displays the product of non-zero digits of each element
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

void DisplayProduct(PNODE Head)
{
    int iDigit = 0;
    int iNo = 0;
    int iProd = 1;

    while(Head != NULL)
    {
        iNo = Head->data;

        iProd = 1;
        while(iNo != 0)
        {
            iDigit = iNo % 10;

            if(iDigit != 0)
            {
                iProd = iProd * iDigit;
            }

            iNo = iNo / 10;
        }
        printf("%d\t",iProd);
        Head = Head->next;
    }
}


int main()
{
    PNODE first = NULL;

    InsertFirst(&first,414);
    InsertFirst(&first,41);
    InsertFirst(&first,32);
    InsertFirst(&first,20);
    InsertFirst(&first,11);

    Display(first);

    DisplayProduct(first);

    return EXIT_SUCCESS;
}
