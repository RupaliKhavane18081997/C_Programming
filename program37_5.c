/*
Write a program which displays adition of digits of elements from singly linear linked list.

Input linked list : |110| -> |230| -> |20| -> |240| -> |640|
Output : 2   5   2   6   10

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

int SumDigit(int iNo)
{
    int iDigit = 0;
    int iSum = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 10;

        iSum = iSum + iDigit;

        iNo = iNo / 10;

    }

    return iSum;

}
void Display(PNODE head)
{

    while(head != NULL)
    {
        printf("%d\t", SumDigit(head -> Data));
        head = head -> next;
    }
}

int main()
{
    PNODE first = NULL;

    InsertFirst(&first, 110);
    InsertFirst(&first, 240);
    InsertFirst(&first, 20);
    InsertFirst(&first, 230);
    InsertFirst(&first, 110);

    printf("Addition of digits of each elements :\n");

    Display(first);

    return EXIT_SUCCESS;
}