#include <stdio.h>

void main() 
{
    int n, i;
    int a = 0, b = 1, next;

    printf("Enter the number of terms: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) 
	{
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }

}

