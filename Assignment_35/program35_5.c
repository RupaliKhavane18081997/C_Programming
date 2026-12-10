/*

Write a recursive program which accept number from user and
return its reverse number.

Input  : 523
Output : 325


*/

#include<stdio.h>
#include<stdlib.h>

int Reverse(int iNo)
{
    static int iRev = 0;
    int iDigit = 0;

    if(iNo != 0)
    {
        iDigit = iNo % 10;

        iRev = (iRev * 10) + iDigit;

        Reverse(iNo / 10);
    }

    return iRev;

   
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);

    iRet = Reverse(iValue);

    printf("reverse digit is : %d\n", iRet);

    return EXIT_SUCCESS;
}