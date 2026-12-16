# CDEVPROB187C

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Worked Example - Access and Modify String

In this example, we demonstrate how to use **index notation (`str[i]`)** in C to access and modify specific characters in a string. The program stores `"Technology"` in a string, accesses the first and fourth characters, and then modifies the last character to display a revised version of the word.

 **When executed, the code will show:** 

```
First character: T  
Fourth character: h  
Modified last character: !  
Modified word: Technolog!

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-16T16:36:59.931Z  

```c
#include <stdio.h>

int main() {
    // Declare and initialize the string
    char word[] = "Technology";

    // Access the first character
    char firstChar = word[0];       // 'T'
    printf("First character: %c\n", firstChar);

    // Access the fourth character
    char fourthChar = word[3];      // 'h'
    printf("Fourth character: %c\n", fourthChar);

    // Modify the last character (originally 'y' at index 9)
    word[9] = '!';

    // Print the modified character
    printf("Modified last character: %c\n", word[9]);

    // Print the full modified string
    printf("Modified word: %s\n", word);

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB187C)