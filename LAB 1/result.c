#include <stdio.h>

void main() 
{
    int n, i;
    float marks, sum=0, percentage;

    // Ask how many subjects to add
    printf("Enter the number of subjects: ");
    scanf("%d", &n);

    // Loop to read marks and calculate the sum
    for (i = 1; i <= n; i++) 
	{
        printf("Enter marks for subject %d (0-100): ", i);
        scanf("%f", &marks);
        sum += marks;
    }

    // Calculate percentage (assuming each subject is out of 100)
    percentage = sum / n;

    // Display total sum and percentage
    printf("\nTotal Marks (Sum): %.2f\n", sum);
    printf("Percentage: %.2f%%\n", percentage);

    // Check the grade based on percentage
    if (percentage > 70) 
	{
        printf("Result: Distinction\n");
    } 
	else if (percentage == 70) 
	{
        printf("Result: First Class\n");
    }
	else if (percentage >= 60) 
	{
	    printf("Result: Second Class\n");
    } 
	else if (percentage >= 45) 
	{
        printf("Result: Pass\n");
    } 
	else if (percentage >= 35) 
	{
        printf("Result: Just Pass (Between 35 and 44)\n");
    } 
	else 
	{
        printf("Result: Fail\n");
    }

}

