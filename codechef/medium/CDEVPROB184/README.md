# CDEVPROB184

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Displaying the Length of a Famous Quote

Complete the program to find the length of the given character array using the strlen() function.

 **Expected Output:** 

```
Quote: The only limit to our realization of tomorrow is our doubts of today.
Quote Consists: 69 characters

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-16T15:56:19.479Z  

```c
#include <stdio.h>
#include <string.h>

int main() {
    // Store the quote in a character array
    char quote[] = "The only limit to our realization of tomorrow is our doubts of today.";

    // Calculate the length of the quote using strlen()
    // Code
int quoteLength = strlen(quote);
    // Display the quote and its length
    printf("Quote: %s\n", quote);
    printf("Quote Consists: %d characters\n", quoteLength);

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB184)