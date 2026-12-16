# CDEVPROB235B

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Worked Example - Skipping Newlines and Whitespace

In this example, we demonstrate how adding a space before `%c` in the `scanf()` format string allows us to skip any leftover whitespace characters (spaces, tabs, newlines) before reading a character input.

 **When executed, the code prompts the user to enter a number and then a character.** 

### Sample 1:
Input
Output
```
25
     A
```
```
Number: 25, Character: A
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-16T17:55:20.924Z  

```c
#include <stdio.h>  // Include standard input/output library

int main() {
    int num;       // Variable to store the integer input
    char ch;       // Variable to store the character input
    
    // Prompt user to enter a number
    scanf("%d", &num);  // Read integer from user and store in num
    
    // Prompt user to enter a character
    scanf(" %c", &ch);               // Read character; space before %c skips any whitespace or newline

    printf("Number: %d, Character: %c\n", num, ch);  // Display the inputs back to user

    return 0;  // End of program
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB235B)