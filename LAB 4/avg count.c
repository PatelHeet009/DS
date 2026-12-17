#include <stdio.h>

void main()yu 
{
    int n, i, count = 0;
    float sum = 0, average;

    // 1. Ask the user for the size of the array
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];

    // 2. Read elements and calculate their sum
    printf("Enter %d numbers:\n", n);
    for (i = 0; i < n; i++) 
	{
        scanf("%d", &arr[i]);
        sum = sum + arr[i];
    }

    // 3. Calculate the average
    average = sum / n;

    // 4. Count how many numbers are higher than the average
    for (i = 0; i < n; i++) 
	{
        if (arr[i] > average) 
		{
            count++;
        }
    }

    // 5. Display the results
    printf("Average = %.2f\n", average);
    printf("Count of numbers higher than average = %d\n", count);

}

