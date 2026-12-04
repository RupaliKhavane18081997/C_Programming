/*

Accept N numbers from user and and accept one another number as No, return index of last occuranve
of that No

Input : N  -  6
        No - 66
 Elements  - 85   66  3   66  93    88    
Output : 3   


*/

#include<stdio.h>
#include<stdlib.h>

int LastOccurance(int Arr[], int iLength, int iNo)
{
    int iCnt = 0;

    for(iCnt = iLength - 1; iCnt >= 0; iCnt--)
    {
        if(Arr[iCnt]== iNo)
        {
            return iCnt;
        }
    }

}
int main()
{
    int iSize = 0, iRet = 0, iCnt = 0, iValue = 0;
    int *p = NULL;

    printf("Enter numebr of elements :");
    scanf("%d", &iSize);

    printf("Enter the number you want to search :");
    scanf("%d", &iValue);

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

    iRet = LastOccurance(p, iSize, iValue);

    printf("Index of number : %d\n", iRet);
    free(p);

    return EXIT_SUCCESS;
}
