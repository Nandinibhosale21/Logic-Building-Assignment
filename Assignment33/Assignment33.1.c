/*Write a recursive program which display below pattern.
input:5
Output : * * * * *
*/
#include<stdio.h>
void Display(int ino)
{
    static int i=1;
    if(i<=5)
    {
        printf("*\t");
        i++;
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