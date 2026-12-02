#include<stdio.h>
#include<stdlib.h>

void Display(int Arr[],int iLenght)     // instead of writing *ptr we should write ptr[] so that interview can ask what is it because it is internally treate as pointer Arr[2] = *(Arr + 2)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLenght; iCnt++)
    {
    printf("%d\n",Arr[iCnt]);
    }

}

int main()
{
    int Brr[5] = {11,21,51,101,111};

    Display(Brr,5);       

    return EXIT_SUCCESS;
}