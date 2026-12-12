/*Write a recursive program which display below pattern.
input:5
Output : 5 4 3 2 1
*/
#include<stdio.h>
void Display(int ino)
{
    static int icnt=5;
   
    if(icnt>=1)
    {
        printf("%d\t",icnt);
        icnt--;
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