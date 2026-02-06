#include <cs50.h>
#include <stdio.h>
int main (void)
{
    int num1=get_int("Enter x:");
    int num2=get_int("Enter y:");
    if (num1>num2)
    {printf("Result :%i\n",num1 );
    }
    else if(num1<num2)
    {
     printf("Result:%i\n",num2);
    }
    else
    {
        printf("Result:equal\n");
    }
    return 0;
}
