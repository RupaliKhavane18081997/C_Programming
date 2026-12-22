/*

write a program which search last occurance of particular element from singly liner linked list. function should return position at which elememnt 
found

Linked list - > |10|->|20|->|30|->|40|->|50|->|30|->|70|

Input : 30

Output : 6
*/

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

struct node
{
    int Data;
    struct node *Next;


};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE; 


int SearchLastOcc(PNODE head, int iNo)
{

    int iPos = 0;
    int iLastPos = -1;

    while(head != NULL)
    {
        iPos++;

        if(head -> Data == iNo)
        {
            iLastPos = iPos;
        
        }
        head = head -> Next;
    }
    return iLastPos;

}

void InsertLast(PPNODE First, int iNo)
{

    PNODE newn = NULL;
    PNODE temp = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn -> Data = iNo;
    newn -> Next = NULL;

    if(*First == NULL)
    {
        *First = newn;
    }
    else
    {
        temp = *First;

        while(temp -> Next != NULL)
        {
            temp = temp -> Next;

        }
        temp -> Next = newn;
    }

}

void Display(PNODE head)
{

    while(head != NULL)
    {
        printf("| %d | ->", head -> Data);
        head = head -> Next;
    }
    printf("NULL\n");


}
int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertLast(&First,10);
    InsertLast(&First,20);
    InsertLast(&First,30);
    InsertLast(&First,40);
    InsertLast(&First,50);
    InsertLast(&First,30);
    InsertLast(&First,70);

    Display(First);

    iRet = SearchLastOcc(First,50);

    printf("Last occurance position is : %d\n", iRet);


    return EXIT_SUCCESS;
}