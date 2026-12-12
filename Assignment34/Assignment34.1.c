/*Write a recursive program which accept string from user and count white spaces.
Input : HE Ilo WOr ID
Output : 3
*/
#include<stdio.h>
int whiteSpace(char *str)
{
     static int icount=0;
     if (*str!='\0')
     {
      if((*str<=' '))  
      {
           icount++;
      }
          str++;
     }
     return icount;
}
int main()
{
     char arr[100]={'\0'};
    
     int iret=0;

     printf("Enter string:\n");
     scanf("%[^'\n']s",arr);

    iret= whiteSpace(arr);
    printf(" whiteSpace are: %d\n",iret);

return 0;
}