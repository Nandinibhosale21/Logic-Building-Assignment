/*
Write a program which displays all elements which are prime from singly linear linked list.
Function Prototype :
int DisplayPrime( PNODE Head);
Input linked list: 111|->120|->|171->1411->1221->1891
Output :11 17 41 89
*/

#include<stdio.h>
#include<stdlib.h>
#define TRUE 1
#define FALSE 0
typedef int BOOL;
struct node
{
int Data;
struct node *Next;
};
typedef struct node NODE; 
typedef struct node* PNODE; 
typedef struct node** PPNODE;

void InsertFirst(PPNODE Head, int no)
{
PNODE newn = NULL;
newn = (PNODE)malloc(sizeof(NODE));

newn-> Next = NULL;
newn-> Data = no;

if (*Head == NULL)
{
*Head = newn;
}
else
{
newn -> Next = *Head;
*Head = newn;
}
}
void Display(PNODE Head)
{
    while (Head!=NULL)
    {
       printf("|%d|->",Head->Data);
       Head=Head->Next;
    }
    printf("NULL\n");
}
 int DisplayPrime(PNODE Head)
{
    int iNo = 0, i = 0, isPrime = 1;

    while (Head != NULL)
    {
        iNo = Head->Data;
        isPrime = 1;

        if (iNo <= 1)
        {
            isPrime = 0;
        }
        else
        {
            for (i =2; i<= iNo/2; i++)
            {
                if (iNo %i == 0)
                {
                    isPrime = 0;
                    break;
                }
            }
        }

        if (isPrime == 1)
        {
            printf("%d\t", iNo);
        }

        Head = Head->Next;
    }
    printf("\n");
    return 0;
}

int main()
{
PNODE First = NULL;

InsertFirst(&First, 11);
InsertFirst(&First, 28);
InsertFirst(&First, 17);
InsertFirst(&First, 41);
InsertFirst(&First, 6);
InsertFirst(&First, 89);

Display(First);

DisplayPrime(First);

return 0;
}