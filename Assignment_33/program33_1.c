/*

Write a program which display below pattern

Input  : 5
Output : *   *   *   *   *

*/

#include<stdio.h>
#include<stdlib.h>

void DisplayR(int iNo, int iCnt)
{
    if(iCnt < iNo)
    {
        printf("*\t");
        DisplayR(iNo, iCnt + 1);
    }


}
int main()
{
    int iValue = 0;
    
    printf("Enter number :");
    scanf("%d",  &iValue);

    DisplayR(iValue, 0);

    return EXIT_SUCCESS;
}