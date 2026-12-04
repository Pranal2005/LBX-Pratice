#include<iostream>
using namespace std;

int main()
{
    int *ptr = NULL;
    int iSize = 0;

    cout<<"Enter number of elements: \n";
    cin>>iSize;

    //Step 1: Allocate the memory
    ptr = new int[iSize];           //(int *)malloc(sizeof(int) * iSize);

    //Step 2: Use the memory


    //Step 3: Free the memory
    delete ptr;         //free(ptr);  something is missing this line incomplete

    return EXIT_SUCCESS;
}