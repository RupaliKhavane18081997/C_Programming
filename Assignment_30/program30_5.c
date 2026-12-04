/*

Accept N numbers from user and return product of all 
odd elements
Input : N  -  6
        Elements  - 15   66  3   70  10    88    
Output : 45   


*/

#include<stdio.h>
#include<stdlib.h>

int Product(int Arr[], int iLength)
{
    int iCnt = 0, iProd = 1;

    for(iCnt = 1; iCnt <= iLength; iCnt++)
    {
        if(Arr[iCnt] % 2 == 1)
        {
            iProd = iProd * Arr[iCnt];
        }
    }
    
    return iProd;


}
int main()
{
    int iSize = 0, iRet = 0, iCnt = 0, iValue = 0;
    int *p = NULL;

    printf("Enter numebr of elements :");
    scanf("%d", &iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter %d elements : \n", iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Eneter elements %d : ", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }

    iRet = Product(p, iSize);

    printf("Product of all odd number : %d\n", iRet);
    free(p);

    return EXIT_SUCCESS;
}

