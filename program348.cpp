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
    Number number1(5);      //local objecct so then call destructor
    Number number2(7);

    return EXIT_SUCCESS;
}