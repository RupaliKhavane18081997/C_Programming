/*

Accept N number from user and display all such numbers
which contains 3 digits in it
Input : N - 6
   Elements : 8225  666 3   76  953 858
Output : 666  953 858
*/

#include<stdio.h>
#include<stdlib.h>

void Digits(int Arr[], int iLength)
{
    int iNo = 0, iCnt = 0, iDigit = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iNo = Arr[iCnt];

        iDigit = 0;

        if(iNo < 0)
        {
            iNo = -iNo;
        }

        while(iNo != 0)
        {
            iDigit++;
            iNo = iNo / 10;
        }

        if(iDigit == 3)
        {
            printf("%d\t", Arr[iCnt]);
        }

    }


}

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0;
    int *p = NULL;

    printf("Enter number of elements :");
    scanf("%d", &iSize);
    
    p = (int *) malloc (iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate the memory");
        return EXIT_FAILURE;
    }

    printf("Enter %d elements\n", iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter elements %d :", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }

    Digits(p,iSize);

    free(p);

    return EXIT_SUCCESS;


}

