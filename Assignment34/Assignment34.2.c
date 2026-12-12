/*Write a recursive program which accept number from user and return largest digit
Input : 87983
Output : 9
*/
#include<stdio.h>
int Max(int iNo)
{
static int imax=0,iDigit=0;
{
if(iNo<0)
   {
    iNo= -iNo;
   }
   if(iNo!=0)
   {
    iDigit = iNo % 10;
    if(iDigit>imax)
    {
     imax=iDigit;
    }
    Max(iNo/10);
   }
   return imax;
}
}
int main()
{
   int iValue=0;
   int iret=0;
    printf("Enter number:\n");
    scanf("%d",&iValue);

    iret=Max(iValue);
    printf("Largest number is:%d\n", iret);
      
return 0;
}