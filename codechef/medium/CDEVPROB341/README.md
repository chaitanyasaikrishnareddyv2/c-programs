# CDEVPROB341

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Worked Example - Monitoring System Status

In this example, we demonstrate how to use a `while` loop in C to display a system status message once while a condition is true.

 **When executed, the code will show:** 

```
System check in progress...

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-21T12:27:40.840Z  

```c
#include <stdio.h>

int main() {
    // Declare an integer variable to represent the system status
    int systemActive = 1;  // 1 means true (active)

    // While loop to display the status message
    while (systemActive == 1) {
        printf("System check in progress...");

        // Change the value to exit the loop
        systemActive = 0;
    }

    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB341)