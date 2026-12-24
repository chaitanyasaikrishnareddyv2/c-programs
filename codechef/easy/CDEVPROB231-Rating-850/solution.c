#include <stdio.h>
#include <string.h>

int main() {
    char str[100];  // Declare a character array to store the input string
    scanf("%s",str);
    //Your code goes here
    char *Position1 = strchr(str,'@');
    char *Position2 = strchr(str,'#');
    if (Position1!=NULL && Position2!=NULL)
    {
        printf("Both characters found!");
    }
    else
    {
        printf("One or both characters not found!");
    }

    return 0;
}