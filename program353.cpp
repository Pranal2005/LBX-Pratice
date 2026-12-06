//Caluclate the addition and average of n number using OOPs concept

#include<iostream>
using namespace std;

class Number
{
    private:
        int *Arr;
        int iLength;

    public:
        Number(int iSize)       //Constructor
        {
            cout<<"Inside constructor"<<endl;
            this->iLength = iSize;
            this->Arr = new int[iLength];
        }

        ~Number()       //Desconstructor
        {
            cout<<"Inside Desconstructor"<<endl;
            delete[] this -> Arr;
        }

        void Accept()           //getter in java
        {
            int iCnt = 0;
            cout<<"Enter the elements: \n";
            for(iCnt = 0; iCnt < iLength; iCnt++)
            {
                cin>>Arr[iCnt];
            }
        }

        void Display()              //setter in java
        {
            int iCnt = 0;
            cout<<"Elements of the array are: \n";
            for(iCnt = 0; iCnt < iLength; iCnt++)
            {
                cout<<Arr[iCnt]<<endl;
            }
        }
};

int main()
{

    int iSize = 0;

    cout<<"Enter number of elements: \n";
    cin>>iSize;

    //Step 1: Allocate the number
    Number *number1 = new Number(iSize);  

    //Issue due to public so we convert it into private
    //number1 -> Arr = NULL;          
    

    //Step 2: Use the memory
    number1 -> Accept();
    number1 -> Display();


    //Step 3:Deallocate the memory
    delete number1;

    return EXIT_SUCCESS;
}