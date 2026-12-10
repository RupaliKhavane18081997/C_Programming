/*
Write a recursive program which accept number from 
user and count number of character.

Input  :  Hello
Output :  5

*/


#include<stdio.h>
#include<stdlib.h>

int Strlen(char *str)
{
    static int iCnt = 0;

    if(*str != '\0')
    {
       iCnt++;
       str++;

       Strlen(str);

    }
    return iCnt;

}

int main()
{
    int iRet = 0;
    char Arr[20];

    printf("Enter string :");
    scanf("%[^'\n']", Arr);
    iRet = Strlen(Arr);

    printf("Number of characters %d\n", iRet);

    return EXIT_SUCCESS;
}