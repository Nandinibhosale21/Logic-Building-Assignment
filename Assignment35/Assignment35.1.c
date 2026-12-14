/**Write a recursive program which display below pattern.
input:5
Output : 5* 4 * 3 * 2 * 1 *
*/
#include<stdio.h>
void Display(int iNo)
{
static int icnt=5;
{
  while(icnt>=1)
  {
    printf("%d *\t",icnt);
    icnt--;
    Display(iNo);
  }
}   
}

int main()
{
   int iValue=0;

    Display(iValue);
    
return 0;
}