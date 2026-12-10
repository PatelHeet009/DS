#include <stdio.h>

void main() 
{
    int n, i, sum = 0;

    printf("Enter the number of terms (n): ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) 
	{
        sum = sum + (i * i);
    }

    printf("Sum of the series = %d", sum);

}

