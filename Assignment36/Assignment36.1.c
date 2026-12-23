/*
Write a program which search first occurrence of particular element from singly linear linked list.
Function should return position at which element is found.
Function Prototype :
int SearchFirstOcc( PNODE Head, int no);
Input linked list: 110|->120|->1301->140|->150|->|30|->1701
Input element : 30
Output : 3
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
 int SearchFirstOcc(PNODE Head,int no)
{
  int ipos=1;
  
  while (Head!=NULL)
  {
    if (Head->Data==no)
    {
      return ipos;
    }
    ipos++;
    Head=Head->Next;
  }
  return 0;
}
int main()
{
PNODE First =NULL;
int iret=0;

InsertFirst(&First, 181);
InsertFirst(&First, 591);
InsertFirst(&First, 261);
InsertFirst(&First, 11);

Display(First);

iret=SearchFirstOcc(First,261);
printf("first occurrence number are: %d\n",iret);

return 0;
}