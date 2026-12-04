#include<iostream>
using namespace std;

float Average(int Arr[], int iLength)           //Arr[] it is call by address and iLength is call by value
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
    int iSize = 0, iCnt = 0;
    float fRet = 0;
    int iRet = 0;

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

    iRet = Summation(ptr, iSize);
    cout<<"Addtion is: "<<iRet<<endl;

    fRet = Average(ptr,iSize);
    cout<<"Average is: "<<fRet<<endl;



    //Step 3: Free the memory
    delete[] ptr;         //free(ptr);

    return EXIT_SUCCESS;
}