/*Accept N numbers from user and accept one another number as NO , return frequency of NO form it.
Input :6
no=66
Elements:85 66 7 66 93 88
Output :2

Input :6
no=12
Elements: 85 11 3 80 11 88
Output : 0
*/
#include<stdio.h>
#include<stdlib.h>

int Frequency(int Arr[], int iLength,int ino)
{
int icnt=0, icount=0;
for(icnt=0; icnt<iLength; icnt++)
{
    if(Arr[icnt]==ino)
    {
        icount++;
    }
}
return icount;
}
int main()
{
int iSize=0,iRet=0,iCnt=0, iValue=0;
int *p = NULL;

printf("Enter number of elements\n");
scanf("%d", &iSize);

printf("Enter the number\n");
scanf("%d", &iValue);

p = (int *)malloc(iSize * sizeof(int));

if(p == NULL)
{
printf("Unable to allocate memory");
     return -1;
}
printf("Enter %d elements\n",iSize);

for(iCnt = 0; iCnt <iSize; iCnt++)
{
printf("Enter element : %d\n", iCnt+1);
scanf("%d", &p[iCnt]);
}
iRet = Frequency(p, iSize, iValue);

printf("%d", iRet);
free(p);

return 0;
}