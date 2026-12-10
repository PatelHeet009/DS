#include <stdio.h>

void main() 
{
    int n, rev = 0, rem;

    printf("Enter a number: ");
    scanf("%d", &n);

    while (n != 0)
	{
        rem = n % 10;          // Get the last digit
        rev = rev * 10 + rem;  // Add it to the reversed number
        n = n / 10;            // Remove the last digit
    }

    printf("Reversed number = %d", rev);

}

