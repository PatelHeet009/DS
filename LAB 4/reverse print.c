#include <stdio.h>

void main() 
{
    int n, i;

    // 1. Ask for the number of elements
    printf("Enter how many numbers: ");
    scanf("%d", &n);

    int arr[n]; // Declare an array of size n

    // 2. Read n numbers into the array
    printf("Enter %d numbers:\n", n);
    for (i = 0; i < n; i++) 
	{
        scanf("%d", &arr[i]);
    }

    // 3. Print the array in reverse order
    printf("Numbers in reverse order:\n");
    for (i = n - 1; i >= 0; i--) 
	{
        printf("%d ", arr[i]);
    }

}

