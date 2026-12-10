/*

Write recirsive program which display below pattern.

Output : 5  4   3   2   1   


*/


#include<stdio.h>
#include<stdlib.h>

void DisplayR(int iNo)
{
    if(iNo >= 1)
    {
        printf("%d\t", iNo);

        DisplayR(iNo - 1);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number\n");
    scanf("%d", &iValue);

    DisplayR(iValue);

    return EXIT_SUCCESS;
}
