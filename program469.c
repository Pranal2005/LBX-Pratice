#include<stdio.h>
#include<stdlib.h>

int Factorial(int iNo)
{
    static int iCnt = 1;
    static int ifact = 1;

    if(iCnt <= iNo)
    {
        ifact = ifact * iCnt;
        iCnt++;
        Factorial(iNo);
    }
    return ifact;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter the frequency: \n");
    scanf("%d",&iValue);

    iRet = Factorial(iValue);

    printf("Factorial is : %d\n",iRet);

    return EXIT_SUCCESS;
}

