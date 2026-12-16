# CDEVPROB269

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Worked Example - Using fgets() to Read a String

In this example, we demonstrate how to use `fgets()` to read a line of text input from the user. This shows how the function can be used to handle basic string input.

### Sample 1:
Input
Output
```
Hello C
```
```
You entered: Hello C

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-16T17:52:21.537Z  

```c
#include <stdio.h>  // Includes the standard input/output library

int main() {
    char input[100];  // Declares a character array to store the input string

    fgets(input, sizeof(input), stdin);  // Reads a line of text from standard input (keyboard) and stores it in 'input'

    printf("You entered: %s", input);  // Displays the input string back to the user

    return 0;  // Indicates that the program ended successfully
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB269)