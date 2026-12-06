/*Accept N numbers from user and return freqn of 11 form it
Input :6
Elements:85 66 7 80 93 88
Output :0

Input :6
Elements: 85 11 3 80 11 88
Output : 11 is absent
*/
#include<stdio.h>
#include<stdlib.h>

int Frequency(int Arr[], int iLength)
{
int icnt=0, icount=0;
for(icnt=0; icnt<iLength; icnt++)
{
    if(Arr[icnt]==11)
    {
        icount++;
    }
}
return icount;
}
int main()
{
int iSize = 0,iRet = 0,iCnt = 0;
int *p = NULL;

printf("Enter number of elements\n");
scanf("%d", &iSize);

p = (int *)malloc(iSize * sizeof(int));
if(p == NULL)
{
printf("Unable to allocate member");
     return -1;
}
printf("Enter %d elements\n",iSize);

for(iCnt = 0; iCnt <iSize; iCnt++)
{
printf("Enter element : %d\n", iCnt+1);
scanf("%d", &p[iCnt]);
}
iRet = Frequency(p, iSize);

printf("%d", iRet);
free(p);
return 0;
}