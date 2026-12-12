/*Write a recursive program which display below pattern.
Output : 5 4 3 2 1
*/
#include<stdio.h>
void Display()
{
    static int icnt=5;
   
    if(icnt>=1)
    {
        printf("%d\t",icnt);
        icnt--;
        Display();
    }
}
int main()
{
Display ();
return 0;
}