#include <cs50.h>
#include <stdio.h>

int main(void)
{
    
    int n = -1;

    while (n < 0)
    {
        n = get_int("Enter a non-negative integer: ");
    }

    long factorial = 1;
    for (int i = 1; i <= n; i++)
    {
        factorial *= i;
    }

    printf("%li\n", factorial);
}

