#include <stdio.h>

void main() 
{
    int rows = 6;

    for (int i = 0; i < rows; i++) 
	{
        int val = 1;

        // Print leading spaces to center the triangle
        for (int space = 0; space < rows - i - 1; space++) 
		{
            printf("  ");
        }

        // Print numbers in the row
        for (int j = 0; j <= i; j++) 
		{
            printf("%4d", val);
            val = val * (i - j) / (j + 1);
        }

        printf("\n");
    }

}

