//take the n numer from user and replace all number with zero 
#include<stdio.h>
#include<stdlib.h>

void Reverse(int Arr[], int iLength)
{
    int iStart = 0, iEnd = 0, iTemp = 0 ;

    iStart = 0;
    iEnd = iLength - 1;

    while(iStart)
    {
        iTemp = Arr[iStart];
        iStart = Arr[iEnd];
        iEnd = iTemp;
    }iStart++;
    iEnd--;


}

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0, iValue = 0;
    int  iRet = 0;

    printf("Enter number of elements: \n");
    scanf("%d",&iSize);

    ptr = (int*)malloc(iSize * sizeof(int));        //Dynamic Allocation
    if(NULL == ptr)       //Issue resolved
    {
        printf("Error : Unable to allocate the memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter the elements: \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }
    
    UpdateEvenOdd(ptr,iSize);

    //After
    printf("Array after updation: \n");
    for(iCnt = 0; iCnt < iSize;iCnt++)
    {
        printf("%d\n",ptr[iCnt]);
    }

    free(ptr);

    return EXIT_SUCCESS;
}

//Time Complexity = 2n -->  min->n and max->n