#include <stdio.h>
#include <string.h>

int main() {
    // Declare and initialize the source string
    char source[100];
    int n;
    // Declare a destination string with enough space
    char destination[100];
    
    //Your code goes here
    scanf("%s",source);
    scanf("%d",&n);
    if (n>strlen(source))
    {
        n = strlen(source);
    }
    destination[n] = '\0';
    strncpy(destination,source,n);
    //Ensure that the copied string is null-terminated properly.
   
    printf("Copied portion: %s\n", destination);
    
    return 0;
}
