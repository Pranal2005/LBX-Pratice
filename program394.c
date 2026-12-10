//take the n numer from user and check it is pallindrome or not
#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool CheckPalindrome(int Arr[], int iLength)
{
    int iStart = 0,iEnd = 0;
    bool bFlag = false;

    iStart = 0;
    iEnd = iLength - 1;
    bFlag = true;
    
    while(iStart < iEnd)
    {
        if(Arr[iStart] != Arr[iEnd])
        {
            bFlag = false;
            break;

        }

        iStart++;
        iEnd--;
    }
    return bFlag;
}

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0;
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

    if(CheckPalindrome(ptr,iSize) == true)
    {
        printf("Array is pallindrome\n");
    }
    else
    {
        printf("Array is not pallindrome");
    }
    free(ptr);

    return EXIT_SUCCESS;
}

//Time Complexity = 2n -->  min->n and max->n