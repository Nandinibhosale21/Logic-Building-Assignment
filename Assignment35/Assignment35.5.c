/* write a Recursive program which accepts number from user and return its product of digit.
Input  : 523
Output : 30
*/
#include<stdio.h>
#include<stdlib.h>

#include<stdio.h>
#include<stdlib.h>

int Mult(int iNo)
{
    if(iNo == 0)
    {
        return 1;
    } 
    return (iNo % 10) * Mult(iNo / 10);
    
}
int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter the frequency: \n");
    scanf("%d",&iValue);

    iRet = Mult(iValue);

    printf("Product is : %d",iRet);

    return EXIT_SUCCESS;
}