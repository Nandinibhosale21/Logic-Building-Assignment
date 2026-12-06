/*Accept N numbers from user check whether that numbers contains 11 in it or not.
Input :6
Elements:85 66 11 80 93 88
Output :11 is present

Input :6
Elements: 85 66 3 80 93 88
Output : 11 is absent
*/
#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
#define TRUE 1
#define FALSE 0
typedef int BOOL;
BOOL Check (int Arr[], int iLength)
{
int icnt=0;
for(icnt=0; icnt<iLength; icnt++)
{
    if(Arr[icnt]==11)
    {
        return TRUE;
    }
}
return FALSE;
}
int main()
{
int iSize = 0,iRet = 0,iCnt = 0;
int *p = NULL;
BOOL bRet = FALSE;

printf("Enter number of elements\n");
scanf("%d", &iSize);

p = (int *)malloc(iSize * sizeof(int));

if(p == NULL)
{
    printf("Unable to allocate memory");
    return -1;
}
printf("Enter %d elements\n",iSize);

for(iCnt =0; iCnt <iSize; iCnt++)
{
    printf("Enter element : %d\n", iCnt+ 1);
    scanf("%d", &p[iCnt]);
}
bRet = Check(p, iSize);

if(bRet == TRUE)
{
printf("11 is present");
}
else
{
printf("11 is absent");
}
free(p);
return 0;
}