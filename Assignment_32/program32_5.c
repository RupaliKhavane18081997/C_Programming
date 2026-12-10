/*

Write a recursive program which display below pattern

Output : a  b   c   d   e   f

*/

#include<stdio.h>
#include<stdlib.h>

void DisplayR(char ch)
{
     if(ch <= 'f')
     {
        printf("%c\t", ch);
        DisplayR(ch + 1);

     }

}

int main()
{
    DisplayR('a');

    return EXIT_SUCCESS;
}