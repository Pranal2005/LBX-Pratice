//take the n numer from user and replace all number with zero 
#include<stdio.h>
#include<stdlib.h>

void ReversesS(int Arr[], int iLength)
{
    int *Start = NULL;
    int *End = NULL;
    int iTemp = 0;

    Start = Arr;
    End = &(Arr[iLength - 1]);
    
    while(Start < End)
    {
        iTemp = *Start;
        *Start = *End;
        *End = iTemp;

        Start++;
        End--;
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
    
    Reverse(ptr,iSize);

    //After
    printf("Array after Reverse: \n");
    for(iCnt = 0; iCnt < iSize;iCnt++)
    {
        printf("%d\n",ptr[iCnt]);
    }

    free(ptr);

    return EXIT_SUCCESS;
}

//Time Complexity = 2n -->  min->n and max->n