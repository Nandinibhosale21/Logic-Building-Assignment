
/*Accept N numbers from user and display all such number which contains 3 digits in it
Input : N: 6
Elements:856 986 3 866 93 88
Output : 856  986  866
*/
#include<stdio.h>
#include<stdlib.h>
int Digit(int Arr[], int iLength)
{
  int icnt=0, idigit=0, ino=0;
  for(icnt=0;icnt<iLength;icnt++)
  {
    ino=Arr[icnt];
    idigit=0;

   while(ino!=0)
   {
      idigit++;
      ino=ino/10;
   }
    if(idigit==3)
    {
        printf("%d\t",Arr[icnt]);
    }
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
Digit(p, iSize);


free(p);
return 0;
}