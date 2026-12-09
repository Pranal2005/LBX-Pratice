#include<stdio.h>
#include<stdlib.h>

void MaxMin(int Arr[], int iLength)
{
    int iMin = 0, iMax = 0;
    int iCnt = 0;

    for(iCnt = 0,iMax = Arr[0],iMin = Arr[0]; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] > iMax)
        {
            iMax = Arr[iCnt];
        }
        if(Arr[iCnt] < iMin)
        {
            iMin = Arr[iCnt];
        }
    }

/* for(iCnt = 0,iMax = Arr[0],iMin = Arr[0]; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] > iMax)
        {
            iMax = Arr[iCnt];
        }
        if(Arr[iCnt] < iMin)
        {
            iMin = Arr[iCnt];
        }
    }   */
    

    /* Other option to solve
    for(iCnt = 0,iMax = Arr[0],iMin = Arr[0]; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] < iMin && Arr[iCnt] < iMin)
        {
            iMin = Arr[iCnt];
            iMin = Arr[iCnt];

        }
    }  */

    printf("Maximum elements is: %d\n",iMax);
    printf("Mininum elements is: %d\n",iMin);
    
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

    MaxMin(ptr,iSize);

    free(ptr);

    return EXIT_SUCCESS;
}

//Time Complexity = 2n -->  min->n and max->n