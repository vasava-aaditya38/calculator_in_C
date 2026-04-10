#include <stdio.h>

int main()
{
    int choice;
    float a, b;
    printf("1.Adition\n");
    printf("2.Substraction\n");
    printf("3.Multiplication\n");
    printf("4.Divison\n");

    printf("\nchose between (1-4): ");
    scanf("%d", &choice);

    printf("\nEnter the first value: ");
    scanf("%f", &a);

    printf("Enter the second value: ");
    scanf("%f", &b);

    if (choice == 1)
    {
        printf("\nYou chose adition\n");
        printf("The answer is: %.2f", a + b);
    }

    else if (choice == 2)
    {
        printf("\nYou chose substraction\n");
        printf("The answer is: %.2f", a - b);
    }

    else if (choice == 3)
    {
        printf("\nYou chose multiplication\n");
        printf("The answer is: %.2f", a * b);
    }

    else if (choice == 4)
    {
        printf("\nYou chose divoson\n");
        if (b != 0)
        {
            printf("The answer is: %.2f", a / b);
        }
        else
        {
            printf("Error: Cannot divid by zero!");
        }
    }

    else
    {
        printf("invalid number- Please select 1-4");
    }
    return 0;
}