#include<stdio.h>
#include<stdlib.h>

void Display(int Arr[],int iLenght)     // instead of writing *ptr we should write ptr[] so that interview can ask what is it because it is internally treate as pointer Arr[2] = *(Arr + 2)
{
    int iCnt = 0;

    printf("Element of the array are: \n");
    for(iCnt = 0; iCnt < iLenght; iCnt++)
    {
    printf("%d\n",Arr[iCnt]);
    }

}

int main()
{
    int *ptr = NULL;
    int iSize = 0,iCnt = 0;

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

    Display(ptr,iSize);

    //Step 3: Free the memory
    free(ptr);

    return EXIT_SUCCESS;
}