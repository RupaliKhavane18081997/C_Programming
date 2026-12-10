/*
Write a recursive program which displays below pattern

Input  :  6
Output :  A     B   C   D   E   F

*/


#include<stdio.h>
#include<stdlib.h>

void DisplayR(char ch, int iNo)
{
    if(iNo > 0)
    {
        printf("%c\t", ch);

        DisplayR(ch + 1, iNo - 1);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);

    DisplayR('A', iValue);

    return EXIT_SUCCESS;
}
