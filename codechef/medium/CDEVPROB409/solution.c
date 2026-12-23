#include <stdio.h>

int main() {
    char text[100];  // Array to store the input string
    int i = 0;       // Index for while loop
    int spaceCount = 0;  // Counter for spaces

    // Your code goes here
    fgets(text,sizeof(text),stdin);
    while (text[i]!='\0')
    {
        if (text[i] ==' ')
        {
             spaceCount++;
        }
         i++;    
    }
    // Print the total number of spaces
     printf("Total spaces in the string: %d\n", spaceCount);

    return 0;
}