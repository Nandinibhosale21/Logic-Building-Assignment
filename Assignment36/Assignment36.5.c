/*
Write a program which return smallest element from singly linear linked list.
Function Prototype :
int Minimym( PNODE Head);
Input linked list:|110|->|230|->|320|->|240|
output:110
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
  int Minimum(PNODE Head)
{
  if(Head==NULL)
{
  return 0;
}
int min= Head->Data;
  Head=Head->Next;
  while (Head!=NULL)
  {
   if(Head->Data<min)
   {
    min=Head->Data;
   }
Head=Head->Next;
}
return min;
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

iret=Minimum(First);
printf("minimum number are:%d\n", iret);

return 0;
}