#include<cs50.h>
#include<stdio.h>
int main(void)
{
    int number= get_int(" Enter an integer:");
    if(number<0)
    {
        printf("You entered a negative number.\n");
    }
            else if (number>0)
            {
            printf("You entered a postive number.\n");
            }
            else
            {
                printf("You entered zero.\n");
            }
            return 0;

}
