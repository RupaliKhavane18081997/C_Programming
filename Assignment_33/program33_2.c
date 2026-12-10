/*

Write a program which display below pattern

Input  : 5
Output : 1   2   3   4   5
*/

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
    
    printf("Enter number :");
    scanf("%d",  &iValue);

    DisplayR(iValue, 1);

    return EXIT_SUCCESS;
}