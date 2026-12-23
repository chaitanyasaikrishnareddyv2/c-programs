# CDEVPROB450

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Reverse Iterate Over String

In this example, we use a for loop to reverse the string "LIZA" and print each character from the end to the beginning. We use the `strlen()` function to find the length of the string, and then iterate backwards using an index that starts from the last character.

 **When executed, the code will show:** 

```
Reversed String: 
A
Z
I
L

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T11:14:36.910Z  

```c
#include <stdio.h>
#include <string.h>

int main() {
    // Declare and initialize the string
    char name[] = "LIZA";

    // Calculate the length of the string (excluding the null terminator)
    int length = strlen(name);

    // Print the string in reverse order using a for loop
    printf("Reversed String: \n");
    for (int i = length - 1; i >= 0; i--) {
        printf("%c\n", name[i]);  // Print characters from the end to the start
    }
    return 0;    
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB450)