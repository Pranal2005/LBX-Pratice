#include<stdio.h>
#include<stdlib.h>
#include<string.h>


void strrevx(char*str)
{
   
}
int main()
{
    char Arr[50] = {'\0'};

    printf("Enter string: \n");
    scanf("%[^'\n']s",Arr);

    printf("Enter string is: %s\n",Arr);

    strrev(Arr);
    printf("Reverse string is:%s\n",Arr);

    

    return EXIT_SUCCESS;
}