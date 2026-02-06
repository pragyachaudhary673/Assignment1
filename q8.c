#include <cs50.h>
#include <stdio.h>
int main (void)
{
    int year=get_int("year:");
       if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
    {printf("Result :%i is a leap year\n",year );
    }
    else
    {
     printf("Result:%i is not a leap year\n ",year);
    }

    return 0;
}
