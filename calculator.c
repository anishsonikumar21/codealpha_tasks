
#include <stdio.h>

int main()
{
    int choice;
    float num1, num2, result;

    printf("\n================================");
    printf("\n       CODEALPHA CALCULATOR");
    printf("\n================================");

    printf("\n1. Addition");
    printf("\n2. Subtraction");
    printf("\n3. Multiplication");
    printf("\n4. Division");

    printf("\n\nEnter your choice: ");
    scanf("%d", &choice);

    printf("Enter first number: ");
    scanf("%f", &num1);

    printf("Enter second number: ");
    scanf("%f", &num2);

    switch(choice)
    {
        case 1:
            result = num1 + num2;
            printf("\nResult = %.2f", result);
            break;

        case 2:
            result = num1 - num2;
            printf("\nResult = %.2f", result);
            break;

        case 3:
            result = num1 * num2;
            printf("\nResult = %.2f", result);
            break;

        case 4:
            if(num2 != 0)
            {
                result = num1 / num2;
                printf("\nResult = %.2f", result);
            }
            else
            {
                printf("\nError: Division by zero!");
            }
            break;

        default:
            printf("\nInvalid choice!");
    }

    printf("\n\nThank you for using CodeAlpha Calculator!");
    return 0;
}
