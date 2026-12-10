/*
Write a recursive program which displays below pattern

Output :    1  2   3   4   5

*/

#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    int iCnt = 1;

    iCnt = 1;
    while(iCnt <= iCnt)
    {
        printf("%d\t");
        iCnt++;
    }

}

#include<stdio.h>
#include<stdlib.h>

void DisplayR(int iNo, int iCnt)
{
    if(iCnt <= iNo)
    {
        printf("%d\t", iCnt);

        DisplayR(iNo, iCnt + 1);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number\n");
    scanf("%d", &iValue);

    DisplayR(iValue, 1);

    return EXIT_SUCCESS;
}
