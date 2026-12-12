/*Write a recursive program which accept number from user and return reverse digit
Input : 987
Output : 789
*/
#include<stdio.h>
int Reverse(int iNo)
{
static int iReverse=0,iDigit=0;
{
   if(iNo<0)
   {
    iNo= -iNo;
   }
   if(iNo!=0)
   {
    iDigit = iNo % 10;
    iReverse=(iReverse*10)+iDigit;
    Reverse (iNo/10);
   }
   return iReverse;
}   
}

int main()
{
   int iValue=0;
   int iret=0;
    printf("Enter number:\n");
    scanf("%d",&iValue);

    iret=Reverse(iValue);
    printf("Reverse number is:%d\n", iret);
      
return 0;
}