/*

write a program which display smallest digits of all element from singly linear linked list

Input linked list:

|11| -> |250| -> |532| -> |415|

Output :
1   0   2   1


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

void DisplaySmallest(PNODE head)
{
    int iDigit = 0;
    int iMin = 9;
    int iNo = 0;

    while(head != NULL)
    {
        iNo = head->Data;
        iMin = 9;

        while(iNo > 0)
        {
            iDigit = iNo % 10;

            if(iDigit < iMin)
            {
                iMin = iDigit;
            }

            iNo = iNo / 10;
        }

        printf("%d\t", iMin);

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

    InsertFirst(&first, 415);
    InsertFirst(&first, 532);
    InsertFirst(&first, 250);
    InsertFirst(&first, 11);

    printf("Original linked list:\n");
    Display(first);

    printf("Smallest digits are:\n");
    DisplaySmallest(first);

    return 0;
}
