/*
Write a program which display smallest digits of all element from singly linear linked list.
Function Prototype :
void DisplaySmall( PNODE Head);
Input linked list:|11|->|250|->|532|->|415|
Output :1 0 2 1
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
 void DisplaySmall(PNODE Head)
{
  int ismall=9, ino=0, idigit=0;
  while (Head!=NULL)
  {
   ino=Head->Data;
   ismall=9;
  
  while(ino!=0)
  {
    idigit=ino%10;
    if(idigit<ismall)
    {
      ismall=idigit;
    }
    ino=ino/10;
}
printf("%d\t",ismall);
Head=Head->Next;
}
}
int main()
{
PNODE First = NULL;

InsertFirst(&First, 346);
InsertFirst(&First, 907);
InsertFirst(&First, 21);
InsertFirst(&First, 189);

Display(First);

printf("Small number are:\n");
DisplaySmall(First);

return 0;
}