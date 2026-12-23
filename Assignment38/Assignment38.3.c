/*
Write a program which display product of all digits of all element from singly linear linked list. (Don't consider 0)
Function Prototype
void DisplayProduct PNODE Head);
Input linked list:|11|->|20|->|32|->|41|
Output :1 2 6 4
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
 void DisplayProduct(PNODE Head)
{
  int ipro=1, ino=0, idigit=0;
  while (Head!=NULL)
  {
   ino=Head->Data;
   ipro=1;
  
  while(ino!=0)
  {
    idigit=ino%10;
    if(idigit!=0)
    {
      ipro=ipro*idigit;
    }
    ino=ino/10;
}
printf("%d\t",ipro);
Head=Head->Next;
}
}
int main()
{
PNODE First = NULL;

InsertFirst(&First, 101);
InsertFirst(&First, 51);
InsertFirst(&First, 32);
InsertFirst(&First, 11);

Display(First);

printf("Product number are:\n");
DisplayProduct(First);

return 0;
}