/*

Write a program which display all element which are perfect from singly linear linked list.

Input linked list : |11| -> |28| -> |17| -> |41| -> |6| -> |89|

Output : 6   28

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

BOOL CheckPerfect(int iNo)
{
    int iCnt = 0;
    int iSum = 0;

    if(iNo <= 1)
    {
        return FALSE;
    }
    for(iCnt = 1; iCnt <= iNo / 2; iCnt++)
    {
        if(iNo % iCnt == 0)
        {
            iSum = iSum + iCnt;
        }
    }
    if(iSum == iNo)
    {
        return TRUE;
    }
    else
    {
        return FALSE;
    }

}

void DisplayPerfect(PNODE head)
{

    while(head != NULL)
    {
        if(CheckPerfect(head -> Data) == TRUE)
        {
            printf("%d\t", head-> Data);
        }
        head = head -> next;
    }

}

int main()
{

    PNODE first = NULL;

    InsertFirst(&first, 89);
    InsertFirst(&first, 61);
    InsertFirst(&first, 6);
    InsertFirst(&first, 17);
    InsertFirst(&first, 28);
    InsertFirst(&first, 11);

    printf("Perfect numbers are :");

    DisplayPerfect(first);



    return EXIT_SUCCESS;

}



