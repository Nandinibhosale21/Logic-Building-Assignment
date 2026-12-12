/*Write a recursive program which display below pattern.
input:5
Output : 1 2 3 4 5
*/
#include<stdio.h>
void Display(int ino)
{
    static int icnt=1;
   
    if(icnt<=5)
    {
        printf("%d\t",icnt);
        icnt++;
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