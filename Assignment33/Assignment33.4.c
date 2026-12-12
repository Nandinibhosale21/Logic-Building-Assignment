/*Write a recursive program which display below pattern.
input:6
Output :A B C D E F
*/
#include<stdio.h>
void Display(int ino)
{
    static char ch='A';
   
    if(ch<='F')
    {
        printf("%c\t",ch);
        ch++;
        Display(ino);
    }
}
int main()
{
    int ivalue=0;
    printf("Enter number\n");
    scanf("%d",&ivalue);
    Display (ivalue);
return 0;
}