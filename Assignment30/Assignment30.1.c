/*Accept N numbers from user and return difference between summation of even elements and summation of odd elements.
Input :N: 6
Elements:85 66 3 80 93 88
Output : 53 (234 - 181)
*/
#include<stdio.h>
#include<stdlib.h>
int Difference(int Arr[], int iLength)
{
    int icnt=0, ievensum=0, ioddsum=0;
   
    for(icnt=0; icnt<iLength; icnt++)
    {
        if(Arr[icnt]%2==0)
        {
            ievensum=ievensum+Arr[icnt];
        }
        else
        {
            ioddsum=ioddsum+Arr[icnt];
        }
    }
    return ievensum-ioddsum;
}
int main()
{
int iSize =0, iRet =0, iCnt =0;
int *p = NULL;
printf("Enter number of elements\n");
scanf("%d", &iSize);
p = (int *)malloc(iSize * sizeof(int));
if(p ==NULL)
{
    printf("Unable to allocate memory");
    return -1;
}
printf("Enter %d elements\n",iSize);

for(iCnt=0; iCnt<iSize; iCnt++)
{
printf("Enter element :%d\n", iCnt+1);
scanf("%d", &p[iCnt]) ;
}
iRet = Difference(p, iSize);
printf("Result is %d", iRet);

free(p);
return 0;
}