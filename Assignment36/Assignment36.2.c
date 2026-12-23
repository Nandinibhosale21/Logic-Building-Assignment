/*
Write a program which search first occurrence of particular element from singly linear linked list.
Function should return position at which element is found.
Function Prototype :
int SearchLasttOcc( PNODE Head, int no);
Input linked list: |10|->|20|->|30|->|40|->|50|->|30|->|70|
Input element : 30
Output : 6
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
 int SearchLasttOcc(PNODE Head, int no)
{
   int last=-1, pos=1;
  while (Head!=NULL)
  {
   if (Head->Data==no)
   {
     last=pos;
   }
   pos++;
   Head=Head->Next;
}
 return last;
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

iret=SearchLasttOcc(First,181);
printf("Lastt Occ number are:%d\n",iret);

return 0;
}