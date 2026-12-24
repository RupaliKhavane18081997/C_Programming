/*
write a program which reverse each element of singly linked list


Input linked list : 

|11| -> |28| -> |17| ->|41| -> |6| -> |89|

Output :

|89| -> |6| ->|41| -> |17| ->|28| -> |11|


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

    newn -> Data = no;
    newn -> next = *head;

    *head = newn;


}
void ReverseNode(PPNODE head)
{
    PNODE prev = NULL;
    PNODE current = *head;
    PNODE next = NULL;

    while(current != NULL)
    {
        next = current -> next;

        current -> next = prev;
        prev = current;
        current = next;
    }

    *head = prev;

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

    InsertFirst(&first, 89);
    InsertFirst(&first, 6);
    InsertFirst(&first, 41);
    InsertFirst(&first, 17);
    InsertFirst(&first, 28);
    InsertFirst(&first, 11);

    printf("Before reversing:\n");
    Display(first);

    ReverseNode(&first);

    printf("After reversing:\n");
    Display(first);

    return 0;


}