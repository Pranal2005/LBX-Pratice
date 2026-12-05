//Caluclate the addition and average of n number using OOPs concept

#include<iostream>
using namespace std;

class Number
{
    public:
        int *Arr;
        int iLength;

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
};

int main()
{
    //Step 1: Allocate the number
    Number *number1 = new Number(5);            //object is allocate dynamically so the destructor is not directly call we have call it manually by using delete in this code
    Number *number2 = new Number(7);

    //Step 2: Use the memory


    //Step 3:Deallocate the memory
    delete number1;
    delete number2;

    return EXIT_SUCCESS;
}