/*

write a program which displays largest digits of all elements from linked list

Input linked list

|11| -> |250| -> |532| -> |419|

Output :
1   5   5   9

*/



#include<stdio.h>
#include<stdlib.h>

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

void DisplayLargest(PNODE head)
{
    int iDigit = 0;
    int iMax = 0;
    int iNo = 0;

    while(head != NULL)
    {
        iNo = head->Data;
        iMax = 0;

        while(iNo > 0)
        {
            iDigit = iNo % 10;

            if(iDigit > iMax)
            {
                iMax = iDigit;
            }

            iNo = iNo / 10;
        }

        printf("%d\t", iMax);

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

    InsertFirst(&first, 419);
    InsertFirst(&first, 532);
    InsertFirst(&first, 250);
    InsertFirst(&first, 11);

    printf("Original linked list:\n");
    Display(first);

    printf("Largest digits are:\n");
    DisplayLargest(first);

    return 0;
}
