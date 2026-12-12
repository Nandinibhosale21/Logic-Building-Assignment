/*Write a recursive program which accept number from user and return smallest digit
Input : 87983
Output : 3
*/
#include<stdio.h>
int Min(int iNo)
{
static int imin=9,iDigit=0;
{
if(iNo<0)
   {
    iNo= -iNo;
   }
   if(iNo!=0)
   {
    iDigit = iNo % 10;
    if(iDigit<imin)
    {
     imin=iDigit;
    }
    Min(iNo/10);
   }
   return imin;
}
}
int main()
{
   int iValue=0;
   int iret=0;
    printf("Enter number:\n");
    scanf("%d",&iValue);

    iret=Min(iValue);
    printf("smallest number is:%d\n", iret);
      
return 0;
}