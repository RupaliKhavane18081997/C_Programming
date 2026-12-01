/*

Accept N numbers from user and return frquency of 11 from it

Input : 6
    Elements : 85   66  3   15  11  88
 Output : 1   
*/

#include<stdio.h>
#include<stdlib.h>

int Frequency(int Arr[], int iLength)
{

    int iCnt = 0, iCount = 0 ; 

    for(iCnt = 0; iCnt < iLength ; iCnt++)
    {
        if(Arr[iCnt] == 11)
        {
            iCount++;
        }

    }
    return iCount;

}
int main()
{
    int iSize = 0, iRet = 0, iCnt = 0;
    int *p = NULL;

    printf("Enter number of elements:");
    scanf("%d", &iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate the memory");
        return EXIT_FAILURE;
    }

    printf("Enter %d Elements : \n",iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter elements %d : ", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }

    iRet = Frequency(p,iSize);

    printf("%d\n", iRet);

    free(p);

    return EXIT_SUCCESS;

}