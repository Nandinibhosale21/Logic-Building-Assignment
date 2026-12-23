/*
Write a program which display largest digits of all element from singly linear linked list.
Function Prototype :
void DisplayLarge( PNODE Head);
Input linked list : |11|->|250|->|532|->|419|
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
 void DisplayLarge(PNODE Head)
{
  int ilarge=0, ino=0, idigit=0;
  while (Head!=NULL)
  {
   ino=Head->Data;
  ilarge=0;
  while(ino!=0)
  {
    idigit=ino%10;
    if(idigit>ilarge)
    {
      ilarge=idigit;
    }
    ino=ino/10;
}
printf("%d\t",ilarge);
Head=Head->Next;
}
}
int main()
{
PNODE First = NULL;

InsertFirst(&First, 181);
InsertFirst(&First, 591);
InsertFirst(&First, 261);
InsertFirst(&First, 11);

Display(First);

printf("large number are:\n");
DisplayLarge(First);

return 0;
}