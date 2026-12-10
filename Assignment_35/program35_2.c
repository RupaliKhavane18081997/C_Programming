/*

Write a recursive program which accept string from user
and count number of small letters.

Input  :  HElloWOrID
Output : 5

*/

#include<stdio.h>
#include<stdlib.h>

int Small(char *str)
{
   if(*str == '\0')
   {
    return 0;
   }
   if(*str >= 'a' && *str <= 'z')
   {
    return 1 + Small(str + 1);
   }
   else
   {
    return Small(str + 1);
   }

}

int main()
{
    char Arr[50];
    int iRet = 0;

    printf("Enter string : ");
    scanf("%[^'\n']", Arr);

    iRet = Small(Arr);

    printf("Small letters are : %d\n", iRet);

    return EXIT_SUCCESS;
}