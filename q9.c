#include <cs50.h>
#include <stdio.h>

int main(void)
{
 
    int age = get_int("Age: ");
    int is_student = get_int("Student Status (1 for Yes, 0 for No): ");

    int price;


    if (age < 12)
    {
        price = 50;
    }

    else if (age >= 12 && age <= 60)
    {

        if (is_student == 1)
        {
            price = 80;
        }
        else
        {
            price = 100;
        }
    }

    else
    {
        price = 60;
    }


    printf("Ticket price: %i\n", price);
}
















