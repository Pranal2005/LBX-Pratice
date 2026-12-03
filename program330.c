//if fun(a,b) are the integer then it is call by value if a and b are pointer or array then it is call by address

#include<stdio.h>
#include<stdlib.h>

float Average(int Arr[], int iLength)
{
    int iCnt = 0;
    int iSum = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iSum = iSum + Arr[iCnt];
    }
    return ((float)iSum / (float)iLength);
}

int Summation(int Arr[],int iLenght)     // instead of writing *ptr we should write ptr[] so that interview can ask what is it because it is internally treate as pointer Arr[2] = *(Arr + 2)
{
    int iCnt = 0;
    int iSum = 0;

    for(iCnt = 0; iCnt < iLenght; iCnt++)
    {
    iSum = iSum + Arr[iCnt];
    }

    return iSum;
}



int main()
{
    int *ptr = NULL;
    int iSize = 0,iCnt = 0;
    float fRet = 0;
    int iRet = 0;
    

    printf("Enter number of elements you want: \n");
    scanf("%d",&iSize);

    //Step 1: Allocate the memory
    ptr = (int *)malloc(sizeof(int) * iSize);

    //Step 2: Use the memory
    printf("Enter the element: \n");
    for(iCnt = 0;iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    fRet = Average(ptr, iSize);
    iRet = Summation(ptr,iSize);
    

    printf("Average of all is : %f\n", fRet);

    printf("Addtion of all element: %d\n",iRet);

    //Step 3: Free the memory
    free(ptr);

    return EXIT_SUCCESS;
}