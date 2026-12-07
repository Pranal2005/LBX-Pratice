#include<stdio.h>
#include<stdlib.h>

int OddCount(int Arr[], int iLength)
{
    int iCnt = 0, iCount = 0;

    for(iCnt = 1;iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt]%2) != 0)
        {
            iCount++;
        }
    }
    return iCount;
}

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0;
    int iRet = 0;

    printg("Enter number of elements: \n");
    scanf("%d",&iSize);

    ptr = (int*)malloc(iSize * sizeof(int));
    if(NULL == ptr)       //Issue resolved
    {
        printf("Error : Unable to allocate the memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter the elements: \n");
    for(iCnt = 1; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    iRet = OddCount(ptr,iSize);

    printf("Number odd elements are : %d\n",iRet);

    free(ptr);

    return EXIT_SUCCESS;
}