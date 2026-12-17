#include <stdio.h>

void main() 
{
    int n, i;
    int arr[100]; // Array with maximum capacity of 100

    // 1. Ask for the number of elements
    printf("Enter the number of elements (max 100): ");
    scanf("%d", &n);

    // 2. Read 'n' numbers into the array
    printf("Enter %d numbers:\n", n);
    for (i = 0; i < n; i++) 
	{
        scanf("%d", &arr[i]);
    }

    // 3. Print the numbers from the array
    printf("The numbers you entered are:\n");
    for (i = 0; i < n; i++) 
	{
        printf("%d ", arr[i]);
    }

}

