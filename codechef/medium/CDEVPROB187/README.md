# CDEVPROB187

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Worked Example - Creating a Full Name

In this example, we demonstrate how to use the `strcat()` function to **combine a first name and a last name** to form a full name. The program stores `"Gumshik"` and `" Don"` in two separate strings and joins them to display the complete name.

 **When executed, the code will show:** 

```
Full Name: Gumshik Don

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-16T15:57:39.527Z  

```c
#include <stdio.h>
#include <string.h>

int main() {
    // First name
    char firstName[50] = "Gumshik";

    // Last name (note the space at the beginning)
    char lastName[] = " Don";

    // Combine last name with first name
    strcat(firstName, lastName);

    // Display full name
    printf("Full Name: %s\n", firstName);

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB187)