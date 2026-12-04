#include<iostream>
using namespace std;

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0;

    cout<<"Enter number of elements: \n";
    cin>>iSize;

    //Step 1: Allocate the memory
    ptr = new int[iSize];           //(int *)malloc(sizeof(int) * iSize);

    //Step 2: Use the memory
    cout<<"Enter the element: \n";

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        cin>>ptr[iCnt];
    }

    cout<<"Element of the array are: \n";

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        cout<<ptr[iCnt]<<endl;
    }


    //Step 3: Free the memory
    delete[] ptr;         //free(ptr);

    return EXIT_SUCCESS;
}