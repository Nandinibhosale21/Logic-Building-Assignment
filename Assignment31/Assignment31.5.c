
/*Accept N numbers from user and display summation of digits of each number
Input : N: 6
Elements:8225 665 3 76 953 858
Output : 856  986  866
*/
#include<stdio.h>
#include<stdlib.h>
int DigitSum(int Arr[], int iLength)
{
  int icnt=0, idigit=0, ino=0, isum=0;
  for(icnt=0;icnt<iLength;icnt++)
  {
    ino=Arr[icnt];
    isum=0;
   if(ino<0)
   {
    ino=-ino;
   }
   while(ino!=0)
   {
      idigit=ino%10;
      isum=isum+idigit;
      ino=ino/10;
   }
    printf("%d\t",isum);
  }
}
int main()
{
int iSize =0, iCnt =0;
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
DigitSum(p, iSize);


free(p);
return 0;
}