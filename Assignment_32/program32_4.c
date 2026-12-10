/*

Write a recursive program which display below pattern 

Output : A  B   C   D   E   F


*/

#include<stdio.h>
#include<stdlib.h>

void DisplayR(char ch)
{
     if(ch <= 'F')
     {
        printf("%c\t", ch);
        DisplayR(ch + 1);

     }

}

int main()
{
    DisplayR('A');

    return EXIT_SUCCESS;
}