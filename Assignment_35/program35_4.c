/*

Write a recursive program which accept number from user and
return smallest digit.

Input  : 87983
Output : 3


*/

#include<stdio.h>
#include<stdlib.h>

int Small(int iNo)
{
    int iDigit = 0;
    int iSmall = 0;

    if(iNo == 0)
    {
        return 9;
    }

    iDigit = iNo % 10;

    iSmall = Small(iNo / 10);

    if(iDigit < iSmall)
    {
        return iDigit;
    }
    else
    {
        return iSmall;
    }
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);

    iRet = Small(iValue);

    printf("Smallest digit is : %d\n", iRet);

    return EXIT_SUCCESS;
}