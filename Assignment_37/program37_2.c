/*

Write a program which displays all elements which are prime from singly linear linked list.

Input Linked list : |11| -> |20| -> |17| -> |41| -> |22| -> |89|

Output: 11  17  41  89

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
BOOL CheckPrime(int iNo)
{
    int iCnt = 0;

    if(iNo <= 1)
    {
        return FALSE;
   
    }

    for(iCnt = 2; iCnt <= iNo/2;iCnt++)
    {
        if(iNo % iCnt == 0)
        {
            return FALSE;
        }
    }

    return TRUE;

}
void DisplayPrime(PNODE head)
{
    while(head != NULL)
    {
        if(CheckPrime(head -> Data)== TRUE)
        {
            printf("%d\t", head -> Data);
        }
        head = head -> next;
    }

}

void Display(PNODE head)
{
    while(head != NULL)
    {
        printf("| %d | ->", head ->Data);
        head = head ->next;
    }
    printf("NULL\n");
}

int main()
{
    PNODE first = NULL;

    InsertFirst(&first,89);
    InsertFirst(&first,22);
    InsertFirst(&first,41);
    InsertFirst(&first,17);
    InsertFirst(&first,20);
    InsertFirst(&first,11);
    
    Display(first);

    printf("\n Prime numbers are : \n");

    DisplayPrime(first);


    return EXIT_SUCCESS;
}