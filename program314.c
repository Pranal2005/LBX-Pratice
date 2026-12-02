#include<stdio.h>
#include<stdlib.h>

void Display(int ptr[])     // instead of writing *ptr we should write ptr[] so that interview can ask what is it because it is internally treate as pointer Arr[2] = *(Arr + 2)
{
    printf("%d\n",ptr[0]);
    printf("%d\n",ptr[1]);
    printf("%d\n",ptr[2]);
    printf("%d\n",ptr[3]);
    printf("%d\n",ptr[4]);


}

int main()
{
    int Arr[5] = {11,21,51,101,111};

    Display(Arr);       //Display(100);

    return EXIT_SUCCESS;
}