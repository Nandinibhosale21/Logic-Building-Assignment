/*Write a recursive program which display below pattern.
Output :a b c d  e f
*/
#include<stdio.h>
void Display(int ino)
{
    static char ch='a';
   
    if(ch<='e')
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