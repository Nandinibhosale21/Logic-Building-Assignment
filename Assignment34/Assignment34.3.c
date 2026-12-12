/*Write a recursive program which accept string from user and count small character
Input : HEIloWOrID
Output : 5
*/
#include<stdio.h>
int small(char *str)
{
     static int icount=0;
     if (*str!='\0')
     {
      if((*str>='a')&&(*str<='z')) 
      {
           icount++;
      }
          small(str+1);
     }
     return icount;
}
int main()
{
     char arr[100]={'\0'};
    
     int iret=0;

     printf("Enter string:\n");
     scanf("%[^'\n']s",arr);

    iret= small(arr);
    printf("small charater are : %d\n",iret);

return 0;
}