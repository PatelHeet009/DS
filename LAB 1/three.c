#include <stdio.h>

void main() 
{
    int num1, num2, num3;

    // Ask the user to enter three numbers
    printf("Enter three numbers: ");
    scanf("%d %d %d", &num1, &num2, &num3);

    // Compare the numbers to find the largest
    if (num1 >= num2 && num1 >= num3) 
	{
        printf("%d is the largest number.\n", num1);
    } 
    else if (num2 >= num1 && num2 >= num3) 
	{
        printf("%d is the largest number.\n", num2);
    } 
    else 
	{
        printf("%d is the largest number.\n", num3);
    }

}

