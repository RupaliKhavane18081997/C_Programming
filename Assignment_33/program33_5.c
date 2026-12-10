/*

Write a program which display below pattern

Input  : 6
Output : a  b   c   d   e   f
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
    
    printf("Enter number :");
    scanf("%d",  &iValue);

    DisplayR('a', iValue);

    return EXIT_SUCCESS;
}