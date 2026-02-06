#include<cs50.h>
#include<stdio.h>
    int main(void)
    {

    int num= get_int("enter an integer:");

     if (num%2==0)
     {
     printf(" you have entered even number:\n");
     }
    else
    {
    printf("you have entered odd number:\n");
    }
    return 0;
    }
