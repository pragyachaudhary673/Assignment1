#include <cs50.h>
#include <stdio.h>

int main(void)
{

    int n = get_int("n: ");

    int sum = 0;
    int even_number = 2;

    for (int i = 0; i < n; i++)
    {
        sum += even_number;
        even_number += 2;
    }

    printf("%i\n", sum);
    return 0;
}
