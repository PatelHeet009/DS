#include <stdio.h>

void main() 
{
    char op;
    float num1, num2;

    // 1. Ask the user to enter an operator
    printf("Enter an operator (+, -, *, /): ");
    scanf("%c", &op);

    // 2. Ask the user to enter two numbers
    printf("Enter two numbers: ");
    scanf("%f %f", &num1, &num2);

    // 3. Perform the calculation based on user choice
    switch (op) 
	{
        case '+':
            printf("Result = %f\n", num1 + num2);
            break;

        case '-':
            printf("Result = %f\n", num1 - num2);
            break;

        case '*':
            printf("Result = %f\n", num1 * num2);
            break;

        case '/':
            if (num2 != 0) 
			{
                printf("Result = %f\n", num1 / num2);
            } 
			else 
			{
                printf("Error! Cannot divide by zero.\n");
            }
            break;

        default:
            printf("Error! Invalid operator.\n");
    }

}

