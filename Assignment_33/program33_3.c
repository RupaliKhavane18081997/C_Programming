/*

Write a program which display below pattern

Input  : 5
Output : 5   4   3   2   1
*/

#include<stdio.h>
#include<stdlib.h>

void DisplayR(int iNo, int iCnt)
{
    if(iCnt >= 1)
    {
        printf("%d\t", iCnt);
        DisplayR(iNo, iCnt - 1);

    }


}
int main()
{
    int iValue = 0;
    
    printf("Enter number :");
    scanf("%d",  &iValue);

    DisplayR(iValue, iValue);

    return EXIT_SUCCESS;
}