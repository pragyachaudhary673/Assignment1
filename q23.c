#include <cs50.h>
#include <stdio.h>

int main(void)
{
    long n = get_long("Number: ");
    int count = 0;


    if (n == 0)
    {
        count = 1;
    }
    else
    {

        if (n < 0)
        {
            n = -n;
        }

        while (n > 0)
        {
            n = n / 10;
            count++;
        }
    }

    printf("Number of digits: %i\n", count);
    return 0;
}

