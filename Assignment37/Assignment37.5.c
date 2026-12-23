/*
Write a program which display addition of digits of element from singly linear linked list.
Function Prototype :
int SumDigit( PNODE Head);
Input linked list : |110|->|230|->|20|->|240|->|640|
Output : 2 5 2 6 10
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
int SumDigit(PNODE Head)
{
    int iNo = 0, iDigit = 0, iSum = 0;

    while (Head != NULL)
    {
        iNo = Head->Data;
        iSum = 0;

        while (iNo != 0)
        {
            iDigit = iNo % 10;  // Get last digit
            iSum = iSum + iDigit;
            iNo = iNo / 10;     // Remove last digit
        }

        printf("%d\t", iSum);
        Head = Head->Next;
    }
    printf("\n");

    return 0;
}
int main()
{
PNODE First = NULL;


InsertFirst(&First, 181);
InsertFirst(&First, 591);
InsertFirst(&First, 261);
InsertFirst(&First, 11);

Display(First);

SumDigit(First);


return 0;
}