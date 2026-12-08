#include<stdio.h>
#include<stdlib.h>

int Maximum(int Arr[],int iLength)
{
    int iCnt = 0, iMax = 0;

    iMax = Arr[0];      //Industrial change

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] > iMax)
        {
            iMax = Arr[iCnt];
        }
    }
    return iMax;
}

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0;
    int  iRet = 0;

    //Step 1: Allocate the memory

    printf("Enter number of elements:\n");
    scanf("%d",&iSize);

    ptr = (int*)malloc(iSize * sizeof(int));        //Dynamic Allocation
    if(NULL == ptr)       //Issue resolved
    {
        printf("Error : Unable to allocate the memory\n");
        return EXIT_FAILURE;
    }

    //Step 2: Use the memory 

    printf("Enter the elements: \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    iRet = Maximum(ptr,iSize);

    printf("Maximum element is: %d\n",iRet);

    free(ptr);

    return EXIT_SUCCESS;
}