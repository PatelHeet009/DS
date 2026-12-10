#include <stdio.h>

void main() 
{
    int n, i, sum = 0;

    printf("Enter the value of n: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) 
	{
        if (i % 2 == 0)
		{
            sum = sum - i;   // Subtract even numbers
        } 
		else 
		{
            sum = sum + i;   // Add odd numbers
        }
    }

    printf("Sum of the series = %d", sum);

}

