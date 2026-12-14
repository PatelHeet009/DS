#include <stdio.h>

void main() 
{
    int num, originalNum, remainder, result = 0;

    printf("Enter a 3-digit number: ");
    scanf("%d", &num);

    originalNum = num;

    while (originalNum != 0) 
	{
        // Get the last digit
        remainder = originalNum % 10;
        
        // Cube the digit and add it to the result
        result = result + (remainder * remainder * remainder);
        
        // Remove the last digit
        originalNum = originalNum / 10;
    }

    if (result == num)
        printf("%d is an Armstrong number.\n", num);
    else
        printf("%d is NOT an Armstrong number.\n", num);

}

