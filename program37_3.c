/*

Write a program which returns addition of all even elements from singly linear linked list.

Input linked list : |11| -> |20| -> |32| -> |41|

Output : 52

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

void InsertFirst(PPNODE head, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn -> Data = iNo;
    newn -> next = *head;
    *head = newn;
}

int AdditionEven(PNODE head)
{
    int iSum = 0;

    while(head != NULL)
    {
        if(head -> Data % 2 == 0)
        {
            iSum = iSum + head -> Data;
        }
        head = head -> next;
    }
    return iSum;

}

void Display(PNODE head)
{
    while(head != NULL)
    {
        printf("|%d|->", head -> Data);
        head = head -> next;
    }
    printf("NULL\n");

}

int main()
{
    PNODE first = NULL;
    int iRet = 0;

    InsertFirst(&first, 41);
    InsertFirst(&first, 10);
    InsertFirst(&first, 20);
    InsertFirst(&first, 11);

    Display(first);

    iRet = AdditionEven(first);

    printf("Addition of even elements is %d\n", iRet);

    return EXIT_SUCCESS;

}