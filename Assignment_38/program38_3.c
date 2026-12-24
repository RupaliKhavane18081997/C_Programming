/*

write a program which display product of all digits 
of all elements from singly linear list.(Dont consider 0)

Input linked list :

|11| -> |20| -> |32| -> |41

Output :

1   2   6   4


*/


#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

struct node
{
    int Data;
    struct node* next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

void InsertFirst(PPNODE head, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->Data = no;
    newn->next = *head;

    *head = newn;
}

void DisplayProduct(PNODE head)
{
    int iDigit = 0;
    int iMult = 1;

    while(head != NULL)
    {
        iMult = 1;

        while(head->Data > 0)
        {
            iDigit = head->Data % 10;

            if(iDigit != 0)
            {
                iMult = iMult * iDigit;
            }

            head->Data = head->Data / 10;
        }

        printf("%d\t", iMult);

        head = head->next;
    }
}

void Display(PNODE head)
{
    printf("Linked list : ");

    while(head != NULL)
    {
        printf("|%d| -> ", head->Data);
        head = head->next;
    }

    printf("NULL\n");
}

int main()
{
    PNODE first = NULL;

    InsertFirst(&first, 41);
    InsertFirst(&first, 32);
    InsertFirst(&first, 20);
    InsertFirst(&first, 11);

    printf("Original linked list:\n");
    Display(first);

    printf("Product of digits:\n");
    DisplayProduct(first);

    return 0;
}
