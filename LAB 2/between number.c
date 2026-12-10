#include <stdio.h>

void main() 
{
    int start, end, i;

    printf("Enter the starting number: ");
    scanf("%d", &start);

    printf("Enter the ending number: ");
    scanf("%d", &end);

    for (i = start; i <= end; i++) 
	{
        if (i % 2 == 0 && i % 4 != 0) 
		{
            printf("%d ", i);
        }
    }

}

