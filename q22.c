#include <cs50.h>
#include <stdio.h>

int main(void)
{

    int n = get_int("n: ");

    int sum = 0;
    int odd_number = 1;

    for (int i = 0; i < n; i++)
    {
        sum += odd_number;
        odd_number += 2;
    }

    printf("%i\n", sum);
    return 0;
}
