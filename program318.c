#include<stdio.h>
#include<stdlib.h>

void Display(int ptr[])     // instead of writing *ptr we should write ptr[] so that interview can ask what is it because it is internally treat as pointer Arr[2] = *(Arr + 2)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < 7; iCnt++)
    {
    printf("%d\n",*(ptr + iCnt));
    }

}

int main()
{
    int Arr[7] = {11,21,51,101,111,121,151};
    

    Display(Arr);       //Display(100);

    return EXIT_SUCCESS;
}