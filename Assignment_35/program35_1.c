/*

Write a recursive program which accept string from user
and count white spaces.

Input  :  HE llo WOr ID
Output : 3

*/

#include<stdio.h>
#include<stdlib.h>

int WhiteSpace(char *str)
{
   if(*str == '\0')
   {
    return 0;
   } 
   if(*str == ' ')
   {
    return 1 + WhiteSpace(str + 1);
   }
   else
   {
    return WhiteSpace(str + 1);
   }

}

int main()
{
    char Arr[50];
    int iRet = 0;

    printf("Enter string : ");
    scanf("%[^'\n']", Arr);

    iRet = WhiteSpace(Arr);

    printf("White Spaces are : %d\n", iRet);

    return EXIT_SUCCESS;
}