/*
Write a program which returns addition of all element from singly linear linked list.
Function Prototype :
int Addition( PNODE Head);
Input linked list : |10|->|20|->|30|->|40|
Output : 100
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
 int Addition( PNODE Head)
 {
  int isum=0;
  while (Head!=NULL)
  {
   isum=isum+Head->Data;
   Head= Head->Next;
}
return isum;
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

iret=Addition(First);
printf("Addition of number are: %d\n",iret);


return 0;
}