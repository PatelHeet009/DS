#include <stdio.h>

void main() 
{
    int arr[] = {10, 20, 20, 10, 30, 10};
    int n = 6; // Size of the array
    int visited[6] = {0}; // 0 means not counted yet, 1 means already counted

    printf("Element|Frequency\n");
    printf("-------------------\n");

    for (int i = 0; i < n; i++) 
	{
        // Skip this element if it has already been counted
        if (visited[i] == 1) 
		{
            continue;
        }

        int count = 1;
        // Compare arr[i] with the remaining elements
        for (int j = i + 1; j < n; j++) 
		{
            if (arr[i] == arr[j]) 
			{
                count++;
                visited[j] = 1; // Mark duplicate as visited
            }
        }

        printf("%d | %d\n", arr[i], count);
    }

}

