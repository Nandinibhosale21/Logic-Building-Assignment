/*Write a recursive program which accept number from user and return summation of its digits.
Input :879
Output : 24
*/
#include<stdio.h>

int Sum(int iNo)
{
 static int isum=0, iDigit=9;
  if(iNo<0)
   {
    iNo= -iNo;
   }
   if(iNo!=0)
   {
    iDigit =iNo %10;
    isum=isum+iDigit;
    Sum(iNo/10);
   }
   return isum;
}

int main()
{
int iValue=0, iRet = 0;

printf("Enter number\n");
scanf("%d", &iValue);

iRet = Sum(iValue);

printf("Summation of digit is :%d\n",iRet);

return 0;
}