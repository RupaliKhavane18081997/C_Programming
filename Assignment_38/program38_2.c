/*
write a program which display all palindrome elements of singly linked list


Input linked list : 

|11| -> |28| -> |17| ->|414| -> |6| -> |89|

Output :

|11| -> |6| ->|414| 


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

BOOL CheckPalindrome(int no)
{

    int iDigit = 0;
    int iRev = 0;
    int iTemp = no;

    while(no > 0)
    {
        iDigit = no % 10;
        iRev = (iRev * 10) + iDigit;
        no = no / 10;
    }

    if(iTemp == iRev)
    {
        return TRUE;
    }
    else
    {
        return FALSE;
    }

}
void Palindrome(PNODE head)
{
    while(head != NULL)
    {
        if(CheckPalindrome(head->Data)== TRUE)
        {
            printf("| %d |->", head -> Data);
        }
        head = head -> next;
    }
    printf("NULL\n");
    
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
    InsertFirst(&first, 414);
    InsertFirst(&first, 17);
    InsertFirst(&first, 28);
    InsertFirst(&first, 11);

    printf("Original linked list:\n");
    Display(first);

    printf("Palindrome elements are:\n");
    Palindrome(first);

    return 0;


}