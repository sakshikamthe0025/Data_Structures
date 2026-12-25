////////////////////////////////////////////////////////////
//
// Function Name : DisplayLarge
// Description   : It is used to find the largest digit of each element in a singly linked list
// Input         : Pointer to Node
// Output        : Displays the largest digit of each element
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

void DisplayLarge(PNODE Head)
{
    int iDigit = 0;
    int iNo = 0;
    int iMax = 0;

    while(Head != NULL)
    {
        iNo = Head->data;
        iMax = 0;

        while(iNo != 0)
        {
            iDigit = iNo % 10;
            
            if(iMax < iDigit)
            {
                iMax = iDigit;
            }

            iNo = iNo / 10;
        }
        printf("%d\t",iMax);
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

    DisplayLarge(first);

    return EXIT_SUCCESS;
}
