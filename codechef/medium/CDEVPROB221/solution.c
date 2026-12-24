#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {
    char str[100];
    
    // Your code goes here
    fgets(str,100,stdin);
    str[strcspn(str,"\n")] = '\0';
    while (strlen(str) == 0)
    {
        printf("Invalid input. Please enter a non-empty string: ");
        fgets(str,100,stdin);
        str[strcspn(str,"\n")] == '\0';
    }
    for (int i = 0 ; i<=strlen(str) ; i++)
    {
        str[i] = toupper(str[i]);
    }
    printf("Uppercase string: %s\n",str);
    for (int i =0 ; i<=strlen(str) ; i++)
    {
        str[i] = tolower(str[i]);
    }
    
    printf("Lowercase string: %s",str);
    return 0;
}