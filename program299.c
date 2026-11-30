#include<stdio.h>
#include<stdlib.h>

int main()
{
    int No = 14;            //signed
    int Ans = 0;            //signed

    Ans =  ~ No;

    printf("%d\n",Ans);             //-15

    return EXIT_SUCCESS;
}