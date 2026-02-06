#include<cs50.h>
#include<stdio.h>
int main(void)
{

     float celsius= get_float("Enter a degree in Celsius:");
    float Fahrenheit = (9.0/5.0)*celsius+ 32;
    {
   printf("Fahrenheit: %.1f\n", Fahrenheit);
    }
    return 0;

}
