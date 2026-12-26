#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
    struct node *prev;

}NODE,*PNODE,**PPNODE;

void InsertFirst(PPNODE first, PPNODE tail, int iNo)
{}

void InsertLast(PPNODE first, PPNODE tail, int iNo)
{}

void InsertAtPos(PPNODE first, PPNODE tail, int iNo,int iPos)
{}

void DeleteFirst(PPNODE first, PPNODE tail)
{}

void DeleteLast(PPNODE first, PPNODE tail)
{}

void DeleteAtPos(PPNODE first, PPNODE tail, int iPos)
{}

void Display(PNODE first,PNODE last)
{

}

int Count(PNODE first,PNODE last)
{
    return 0;
}


int main()
{
    PNODE head = NULL;
    PNODE tail = NULL;

    return EXIT_SUCCESS;
}
