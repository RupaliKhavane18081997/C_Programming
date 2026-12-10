/*
Write a recursive program which displays below pattern

Output :  *   *   *   *   *

*/

#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    int iCnt = 0;

    iCnt = 1;
    while(iCnt <= iNo)
    {
        printf("*\t");
        iCnt++;
    }

}
void DisplayR(int iNo)
{
    static int iCnt = 1;

    if(iCnt <= iNo)
    {
        printf("*\t");
        iCnt++;
        DisplayR(iNo);
    }

}

int main()
{
    int iValue = 0 ;
    printf("Enter number\n");
    scanf("%d", &iValue);
    DisplayR(iValue);
    return EXIT_SUCCESS;
}