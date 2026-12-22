/*

Write a program which returns addition of all elements fromn singly liner linked list.

Input : |10| -> |20| -> |30| -> |40|
Output : 100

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
    newn -> next = (*head);

    *head = newn;

}
int Addition(PNODE head)
{
    int iSum = 0;

    while(head != NULL){
        iSum = iSum + head -> Data;
        head = head -> next;
    }

    return iSum;


}
int Display(PNODE head)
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

    InsertFirst(&first, 10);
    InsertFirst(&first, 20);
    InsertFirst(&first, 30);
    InsertFirst(&first, 40);

    Display(first);

    iRet = Addition(first);

    printf("Addition of elements is : %d\n", iRet);



    return EXIT_SUCCESS;
}