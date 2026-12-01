/*

Accept N numebrs from user and return difference between frequnecy of 
even numbers and odd numbers

Input : 7
        Elemnets : 85   66  3   80  93  88  90
Output : 1 (4 - 3)        

*/

#include<stdio.h>
#include<stdlib.h>

int Frquency(int Arr[], int iLength)
{

    int iCnt = 0,iCount = 0, iEven = 0, iOdd = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] % 2 == 0)
        {
            iEven++;
        }
        if(Arr[iCnt] % 2 == 1)
        {
            iOdd++;
            
        }

    }
    return(iEven - iOdd);


} 

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0;
    int *p = NULL;

    printf("Enter numbers :");
    scanf("%d", &iSize);

    p = (int *) malloc (iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate the memory :");
        return EXIT_FAILURE;
    }

    printf("Enter elemnts : %d \n", iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter elements %d : ",iCnt + 1);
        scanf("%d", &p[iCnt]);

    }

    iRet = Frquency(p,iSize);

    printf("Difference is : %d\n", iRet);
    
    free(p);

    return EXIT_SUCCESS;

}