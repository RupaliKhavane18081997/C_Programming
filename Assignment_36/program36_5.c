/*

Write a program which return smallest elements from singly linear linked list.


Input linked list : |110| -> |230| -> |20| -> |240| -> |640|

Output : 20

*/
#include<stdio.h>
#include<stdlib.h>

#define TRUE 0;
#define FALSE 1;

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

    newn =(PNODE)malloc(sizeof(NODE));

    newn -> Data = iNo;
    newn -> next = *head;

    *head = newn;

}

int Minimum(PNODE head)
{
    int iMin = 0;

    if(head == NULL)
    {
        return -1;

    }
    iMin = head -> Data;

    while(head != NULL)
    {
        if(head -> Data < iMin)
        {
            iMin = head -> Data;
        }
        head = head -> next;
    }
    return iMin;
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

    InsertFirst(&first, 640);
    InsertFirst(&first, 240);
    InsertFirst(&first, 20);
    InsertFirst(&first, 230);
    InsertFirst(&first, 110);
   
    Display(first);

    iRet = Minimum(first);

    printf("Smallest elements is %d\n", iRet);

    return EXIT_SUCCESS;
}