#include <stdio.h>
#include <string.h>

int main() {
    char word[100];  // Declare a character array to hold user input (up to 99 characters)

    // Prompt user for input
    // Read string input (no spaces)
    scanf("%s",&word);
    // Iterate through each character in the string
    for (int i = 0 ; i<=strlen(word)-1 ; i++)
    {
        if (i%2 == 0)
        {
        if (word[i] == 'a' || word[i] == 'e' || word[i] == 'i' || word[i] == 'o' || word[i] == 'u')
        {
            word[i] = '*';
        }
        
        }
        else
        {
            word[i] = '#';
            
        }
        
    }
    // Write Your Code
    
    // Print the modified word
    printf("Modified Word: %s\n", word);

    return 0;
}