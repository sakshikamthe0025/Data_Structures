////////////////////////////////////////////////////////////
//
// Function Name : Pallindrome
// Description   : It is used to find and display all palindrome numbers in a singly linked list
// Input         : Pointer to Node
// Output        : Displays all palindrome numbers present in the linked list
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

void Pallindrome(PNODE Head)
{
    int iDigit = 0;
    int iRev = 0;
    int iNo = 0;
    int iTemp = 0;

    while(Head != NULL)
    {
        iNo = Head->data;
        iRev = 0;

        iTemp = iNo;

        while(iNo != 0)
        {
            iDigit = iNo % 10;
            iRev = (iRev * 10) + iDigit;
            iNo = iNo / 10;
        }
        Head = Head->next;

        if(iTemp == iRev)
        {
            printf("%d\t", iTemp);
        }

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

    Pallindrome(first);

    return EXIT_SUCCESS;
}
