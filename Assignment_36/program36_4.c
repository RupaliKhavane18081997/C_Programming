/*

Write a program which returns largest element from singly linear linked list

Input : |110| -> |230| -> |320| -> |240|
Output : 320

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

int Maximum(PNODE head)
{

    int iMax = 0;
    if(head == NULL)
    {
        return -1;
    }

    iMax = head -> Data;

    while(head != NULL)
    {
        if(head -> Data > iMax)
        {
            iMax = head -> Data;

        }
        head = head -> next;
    }

    return iMax;

}

void Display(PNODE head)
{
    while(head != NULL)
    {
        printf("| %d | ->", head -> Data);
        head = head -> next;

    }
    printf("NULL\n");

}

int main()
{

    PNODE first = NULL;
    int iRet = 0;

    InsertFirst(&first, 240);
    InsertFirst(&first, 320);
    InsertFirst(&first, 230);
    InsertFirst(&first, 110);

    Display(first);
    
    iRet = Maximum(first);

    printf("Largest number is : %d\n", iRet);

    return EXIT_SUCCESS;
}