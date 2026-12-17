#include <stdio.h>

void main() 
{
    int n, i;
    float sum = 0, average;
    int max, min;

    // 1. Get the number of elements
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];

    // 2. Input array elements
    printf("Enter %d numbers:\n", n);
    for (i = 0; i < n; i++) 
	{
        scanf("%d", &arr[i]);
    }

    // 3. Initialize max and min with the first element
    max = arr[0];
    min = arr[0];

    // 4. Loop through the array to calculate sum, max, and min
    for (i = 0; i < n; i++) 
	{
        sum += arr[i];

        if (arr[i] > max) 
		{
            max = arr[i];
        }
        if (arr[i] < min) 
		{
            min = arr[i];
        }
    }

    // 5. Calculate average
    average = sum / n;

    // 6. Display results
    printf("\nMaximum = %d\n", max);
    printf("Minimum = %d\n", min);
    printf("Sum = %.2f\n", sum);
    printf("Average = %.2f\n", average);

}

