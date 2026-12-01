/*


Accept number from user and display all such elements which are
divisible by 3 and 5

*/

#include<stdio.h>
#include<stdlib.h>

void Display(int Arr[], int iLength)
{

    int iCnt = 0; 

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] % 5 == 0 && Arr[iCnt] % 3 == 0)
        {
            printf("Numbers divisble by 5 and 3 are : %d\t\n", Arr[iCnt]);
        }
    }

}

int main()
{
    int iSize = 0, iCnt = 0;
    int * p = NULL;

    printf("Enter number of elements: \n");
    scanf("%d", &iSize);

    p = (int *) malloc (iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to assign the memory :");
        return EXIT_FAILURE;
    }

    printf("Enter %d elements :\n", iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter elements %d : ", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }

    Display(p,iSize);

    free(p);

    return EXIT_SUCCESS;
}
