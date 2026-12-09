/*Accept N numbers from user and return the difference between largest number and smallest number
Input : N: 6
Elements:85 66 3 66 93 88
Output : 90
*/
#include<stdio.h>
#include<stdlib.h>
#define TRUE 1
#define FALSE 0
typedef int BOOL;
int Difference(int Arr[], int iLength)
{

   int icnt=0, imax=0, imin=0;
   
   if(Arr==NULL || iLength<=0)
  {
    return 0;
  }
   imax=Arr[0];
   imin=Arr[0];

  for(icnt=1; icnt<iLength; icnt++)
   {
    if(Arr[icnt]>imax)
    {
      imax=Arr[icnt];
    }
    else if(Arr[icnt]<imin)
    {
      imin=Arr[icnt];
    }
   }
   return imax-imin;
}
int main()
{
int iSize =0,iRet =0,iCnt =0;
int *p = NULL;
printf("Enter number of elements\n");
scanf(" %d", &iSize);

p = (int *)malloc(iSize * sizeof(int));
if(p ==NULL)
{
printf("Unable to allocate memory");
return -1;
}
printf("Enter %d elements\n",iSize);

for(iCnt =0; iCnt<iSize; iCnt++)
{
printf("Enter element:%d", iCnt+1);
scanf("%d", &p[iCnt]);
}
iRet =Difference(p, iSize);
printf("Difference is %d",iRet);

free(p);
return 0;
}