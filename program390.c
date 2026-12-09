//take the n numer from user and replace all number with zero 
#include<stdio.h>
#include<stdlib.h>

void UpdateEvenOdd(int Arr[], int iLength)
{
    int iCnt = 0 ;

    //before
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt]%2 == 0)
        {
            (Arr[iCnt]) = 0;
        }
        else
        {
            (Arr[iCnt]) = 1;
        }
        
        (Arr[iCnt])++;
    }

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