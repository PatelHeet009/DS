#include <stdio.h>

void main() 
{
    int i, j, space;

    for (i = 5; i >= 1; i--) 
	{
        // Print leading spaces
        for (space = 1; space <= 5 - i; space++) 
		{
            printf("  ");
        }

        // Print numbers counting down from i to 1
        for (j = i; j >= 1; j--) 
		{
            printf("%d ", j);
        }

        printf("\n");
    }

}

