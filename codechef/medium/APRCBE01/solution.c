#include <stdio.h>
#include <string.h>
#include <stdbool.h>

int main() {
    
    char name1[] = "Arthur";
    char name2[] = "Lancelot";
    char name3[] = "Galahad";

    
    int len1, len2, len3;
    // TODO: Use strlen() to find the lengths of name1, name2, and name3 and store them in the integer variables.
    len1 = strlen(name1);
    len2 = strlen(name2);
    len3 = strlen(name3);
    
    _Bool isLancelotLongest;
    _Bool areAnyNamesEqualLength;

    // TODO: Check if Lancelot's name is longer than both Arthur's and Galahad's.
    isLancelotLongest = name2>name1 && name2>name3;
    areAnyNamesEqualLength = name1 == name2 || name1 == name3 || name2 == name3;

    // TODO: Check if any two names have the same length.
    

    
    printf("Name 1: %s, Length: %d\n", name1, len1);
    printf("Name 2: %s, Length: %d\n", name2, len2);
    printf("Name 3: %s, Length: %d\n", name3, len3);
    printf("\n--- Analysis ---\n");
    printf("Is Lancelot's name the longest: %d\n", isLancelotLongest);
    printf("Are any two names equal in length: %d\n", areAnyNamesEqualLength);

    return 0;
}