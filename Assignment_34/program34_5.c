/*
Write a recursive program which accept number from 
user and return its factorial.

Input  :  523
Output :  30

*/


#include<stdio.h>
#include<stdlib.h>

int Mult(int iNo)
{
    int iCnt = 0;
    if(iNo == 0)
    {
        return 1;
    }
    iCnt = iNo % 10;
    return iCnt * Mult(iNo / 10);
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);

    iRet = Mult(iValue);
    printf("Multiplication is : %d\n", iRet);
    return EXIT_SUCCESS;
}