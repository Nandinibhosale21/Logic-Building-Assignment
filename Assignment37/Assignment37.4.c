/*
Write a program which return second maximum element from singly linear linked list.
Function Prototype :
int SecMaximum( PNODE Head);
Input linked list:|110|->|230|->|320|->|240|
Output : 240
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
int SecMaximum(PNODE Head)
{
    if (Head == NULL)
    {
        return 0;
    }
    int iMax1 = Head->Data;   // Largest so far
    int iMax2 = Head->Data;   // Second largest so far

    while (Head != NULL)
    {
        if (Head->Data > iMax1)
        {
            iMax2 = iMax1;    // Old max becomes second max
            iMax1 = Head->Data; // New max found
        }
        else if (Head->Data > iMax2 && Head->Data != iMax1)
        {
            iMax2 = Head->Data; // New second max found
        }
        Head = Head->Next;
    }
    return iMax2;
}
int main()
{
PNODE First = NULL;
int iret=0;

InsertFirst(&First, 181);
InsertFirst(&First, 591);
InsertFirst(&First, 261);
InsertFirst(&First, 11);

Display(First);

iret=SecMaximum(First);
printf("SecMaximum number are:%d\n",iret);

return 0;
}