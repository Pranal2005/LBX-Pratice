#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static int iCnt = 1;        //Issue resolved due to static stograge class

    if(iCnt <= 3)
    {
        printf("Jay Ganesh...\n");
        iCnt++;
        Display();
    }
}

int main()
{
    Display();

    printf("End of main\n");

    return EXIT_SUCCESS;
}

//Recursion
//Use of recursion BST(binary search tree) and non linear
//iteration can be replace with recursion
//static will not inilize the value it will become static that means unchanged once the iCnt = 1 and then other value will display