/*
Write a program which search first occurance of particular
element from singly linked list.

Function should return position which elements id found.

int search First Occ(PNODE head, int ino)

Input link list : 10 -> 20 -> 30 ->40 ->50 -> 30 -> 70
Input Element : 30
Output : 3
*/

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

struct node
{
    int data;
    struct node* Next;

};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

void InsertFirst(PPNODE head, int no)
{
    PNODE newn = NULL;
    newn = (PNODE)malloc(sizeof(NODE));

    newn -> Next = NULL;
    newn -> data = no;

    if(*head == NULL)
    {
        *head = newn;
    }
    else
    {
        newn -> Next = *head;
        *head = newn;
    }
}

void Display(PNODE head)
{
    while(head != NULL)
    {
        printf("| %d | ->", head -> data);
        head = head -> Next;
    }
    printf("NULL\n");
}

int SearchFirstOcc(PNODE head, int iNo)
{
    int iPos = 1;

    while(head != NULL)
    {
        if(head -> data == iNo)
        {
            break;
        }
        iPos++;
        head = head -> Next;
    }

    if(head == NULL)
    {
        return -1;
    }
    return iPos;
}

int main()
{
    PNODE first = NULL;
    int iRet = 0;
    int iNo = 0;

    InsertFirst(&first, 10);
    InsertFirst(&first, 20);
    InsertFirst(&first, 30);
    InsertFirst(&first, 40);
    InsertFirst(&first, 80);
    InsertFirst(&first, 30);

    Display(first);

    printf("Enter elements you want to search :");
    scanf("%d", &iNo);

    iRet = SearchFirstOcc(first, iNo);

    if(iRet == -1)
    {
        printf("Element not found\n");
    }
    else
    {
        printf("First occurnance at position %d\n", iRet);
    }

  return EXIT_SUCCESS;

}