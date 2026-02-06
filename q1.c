
#include<cs50.h>
#include <stdio.h>
int main (void )
{
    int num1 = get_int("Enter an integer:");
    int num2= get_int("Enter an integer:");
        int sum= num1 + num2;
        {
        printf ("The sum is %i\n",sum);
        }
        int difference = num1-num2;
        {
        printf("The diference is %i\n",difference);
        }
        int product= num1*num2;
        {
        printf("The product is %i\n",product);
       }
        int quotient = num1/num2;
        {
        printf("The quotient is %i\n",quotient);
        }
        int reminder =num1%num2;
        {
        printf("The reminder is %i\n",reminder);
        }

        return 0 ;

}
