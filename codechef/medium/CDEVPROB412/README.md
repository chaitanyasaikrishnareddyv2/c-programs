# CDEVPROB412

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Printing Alphabets W to Z Using a For Loop

In this example, we demonstrate how to use a for loop in C to print all uppercase alphabets from W to Z. The loop uses the character data type (char), and iterates from 'W' to 'Z' by increasing the character value in each iteration.

 **When executed, the code will show:** 

```
W
X
Y
Z

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T06:13:48.256Z  

```c
#include <stdio.h>  // Include standard input-output header

int main() {
    // Start from character 'W' and go up to 'Z'
    for (char ch = 'W'; ch <= 'Z'; ch++) {
        // Print the current character followed by a newline
        printf("%c\n", ch);
    }
    return 0; 
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB412)