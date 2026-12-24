#include <stdio.h>
#include <string.h>

int main() {
    char str[100];  // Declare a character array to store the input string
    char ch1, ch2[20];  // A character and substring (ch2) to check for

    scanf("%s",str);
    scanf(" %c",&ch1);
    scanf("%s",ch2);
    //Your code goes here
    char *result1 = strchr(str,ch1);
    char *result2 = strstr(str,ch2);
    if (result1!=NULL && result2!=NULL)
    {
        printf("Both character and substring found!");
    }
    else
    {
        printf("One or both not found!");
    }
     return 0;
}