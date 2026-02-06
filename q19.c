#include <cs50.h>
#include <stdio.h>

int main(void)
{

    int n = get_int("How many multiples of 3? ");


    for (int i = 1; i <= n; i++)
    {

        printf("%i\n", i * 3);
    }
    return 0;
}
