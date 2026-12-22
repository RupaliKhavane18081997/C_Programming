/*

Write a program which return second maximum element from singly linear linked list.

Input linked list : |110| -> |230| -> |320| -> |240|
Output : 240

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

int SecMaximum(PNODE head)
{
    int iMax = 0;
    int iSecMax = 0;

    if(head == NULL || head -> next == NULL)
    {
        return -1;
    }
    iMax = head -> Data;
    iSecMax = -1;

    while(head != NULL)
    {
        if(head -> Data > iMax)
        {
            iSecMax = iMax;
            iMax = head -> Data;
        }
        else if(head -> Data > iSecMax && head -> Data < iMax)
        {
            iSecMax = head -> Data;
        }
        head = head -> next;
    }
    return iSecMax;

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

    InsertFirst(&first, 110);
    InsertFirst(&first, 230);
    InsertFirst(&first, 100);
    InsertFirst(&first, 234);
    InsertFirst(&first, 245);

    Display(first);

    iRet = SecMaximum(first);

    printf("Second highest numnber is %d", iRet);

    return EXIT_SUCCESS;
}

