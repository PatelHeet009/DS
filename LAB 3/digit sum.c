#include <stdio.h>

void main() 
{
    int num, sum = 0, digit;

    // Ask the user for input
    printf("Enter a number: ");
    scanf("%d", &num);

    // Loop until the number becomes 0
    while (num > 0)
	{
        digit = num % 10;   // Extract the last digit
        sum = sum + digit;  // Add the digit to sum
        num = num / 10;     // Remove the last digit
    }

    // Print the final result
    printf("Sum of digits = %d\n", sum);

}

