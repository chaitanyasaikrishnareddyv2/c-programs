#include <stdio.h>
#include <string.h>

int main() {
    char email[101];
    scanf("%s", email);

    int atCount = 0;
    int len = strlen(email);

    // Count '@' symbols
    if (len>=1 && len<=100)
    {
        for (int i = 0 ; i<len ; i++)
        {
           if (email[i] == '@')
           {
               atCount++;
           }
        }
    }
    
    if (atCount == 1 && strcmp(&email[len-4],".com") == 0)
    {
        printf("Valid");
    }
    else
    {
        printf("Invalid");
    }

    // Check for exactly one '@' and ends with ".com"
    
    
    

    return 0;
}
