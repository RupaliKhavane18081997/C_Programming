/*

Accept N number from user and return the difference
between largest and smallest numbers
Input : N - 6
   Elements : 85    66  3   66  93  88
Output : 90 (93- 3)
*/

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

int Diff(int Arr[], int iLength)
{
    int iCnt = 0, iDiff = 0;
    int iMin = Arr[0], iMax = Arr[0];

    for(iCnt = 1; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] > iMax)
        {
            iMax = Arr[iCnt];
        }
        if(Arr[iCnt] < iMin)
        {
            iMin = Arr[iCnt];
        }
    }
    return iDiff = iMax - iMin;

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

    iRet = Diff(p,iSize);

    printf("Differnce is : %d\n", iRet);

    free(p);

    return EXIT_SUCCESS;


}

