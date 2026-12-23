/*
Write a program which display all palindrome elements of singly linked list.
Function Prototype :
void DisplayPallindrome( PNODE Head);
Input linked list : |11|->|28|->|17|->|414|->|6|->|89|
Output :11 6 414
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
 void DisplayPallindrome(PNODE Head)
{
  int irev=0, ino=0, idigit=0;
  while (Head!=NULL)
  {
   ino=Head->Data;
   irev=0;
  
  while(ino!=0)
  {
    idigit=ino%10;
    irev=(irev*10)+idigit;
    ino=ino/10;
}
if(irev==Head->Data)
{
   printf("%d\t",Head->Data);
}
Head=Head->Next;
}
}
int main()
{
PNODE First = NULL;

InsertFirst(&First, 101);
InsertFirst(&First, 51);
InsertFirst(&First, 21);
InsertFirst(&First, 11);

Display(First);

printf("Pallindrome number are:\n");
DisplayPallindrome(First);

return 0;
}