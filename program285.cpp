#include<iostream>
using namespace std;

class Arithematic
{
    public:
        double No1;
        double No2;

        Arithematic(double A, double B);
       
        double Addition();
        
        double Substraction();
        

};

Arithematic :: Arithematic(double A, double B)
{
    No1 = A;
    No2 = B;
}

double Arithematic :: Addition()
{
    double Ans;
    Ans = No1 + No2;
    return Ans;
}

double Arithematic :: Substraction()
{
    double Ans;
    Ans = No1 - No2;
    return Ans;
}


int main()
{
    Arithematic aobj1(10.5f ,11.6f);
    Arithematic aobj2(20.5f ,21.6f);


    cout<<aobj1.Addition()<<"\n";
    cout<<aobj2.Addition()<<"\n";

    cout<<aobj1.Substraction()<<"\n";
    cout<<aobj2.Substraction()<<"\n";
    
    

    return EXIT_SUCCESS;
}

/*
return_Value Class:Name :: Function_Name(Parameters)
{
    Body
}
*/
