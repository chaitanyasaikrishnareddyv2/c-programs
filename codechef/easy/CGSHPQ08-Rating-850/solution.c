#include <stdio.h>
#include <string.h>

// Function declaration
void compareStrings(char s1[] , char s2[]);
int main() {
    char s1[100], s2[100];

    // Your code goes here
    scanf("%s",s1);
    scanf("%s",s2);
    compareStrings(s1 , s2);
    return 0;
}

// Define Your function here
void compareStrings ( char s1[] , char s2[])
{
    int result = strcmp(s1,s2);
    if (result == 0)
    {
        printf("Strings are equal");
    }
    else
    {
        printf("Strings are not equal");
    }
}

