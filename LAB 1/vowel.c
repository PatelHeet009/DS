#include <stdio.h>

void main() 
{
    char ch;

    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    // Check if the input is an alphabet
    if (isalpha(ch)) 
	{
        // Convert to lowercase to simplify vowel checking
        char lower = tolower(ch);

        if (lower == 'a' || lower == 'e' || lower == 'i' || lower == 'o' || lower == 'u') 
		{
            printf("%c is a vowel.\n", ch);
        } 
		else 
		{
            printf("%c is a consonant.\n", ch);
        }
    } 
	else 
	{
        printf("%c is not an alphabet.\n", ch);
    }

}

