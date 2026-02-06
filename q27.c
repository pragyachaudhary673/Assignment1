#include <cs50.h>
#include <stdio.h>

int main(void)
{

    int n = get_int("Rows: ");


    int count = 1;


    for (int i = 1; i <= n; i++)
    {

        for (int j = 1; j <= i; j++)
        {

            printf("%i ", count);


            count++;
        }


        printf("\n");
    }
    return 0;
}
