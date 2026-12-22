# CDEVPROB394

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Flag-Controlled Access System

Declare a flag variable to control a while loop that repeatedly asks for a PIN. Exit the loop when the entered PIN is `1234`, otherwise show an error message and prompt the user to enter it again. Complete the program by filling in the missing parts.

### Sample 1:
Input
Output
```
1234

```
```
Access granted! You are now logged in.

```
### Sample 2:
Input
Output
```
5678
1234

```
```
Incorrect PIN. Please try again.
Access granted! You are now logged in.

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-22T14:06:22.631Z  

```c
#include <stdio.h>
#include <stdbool.h>

int main() {
    int enteredPIN;       // Variable to store user-entered PIN
    _Bool accessGranted = false;
    
    // Your code goes here
      while (!accessGranted)
      {
        // Check if the entered PIN is correct
        scanf("%d",&enteredPIN);
        if (enteredPIN == 1234) {
            accessGranted = true;  // Set accessGranted flag to true when correct PIN is entered
        } else {
            printf("Incorrect PIN. Please try again.\n");  // Inform the user of incorrect PIN
        }
    }

    // This message is displayed once the correct PIN is entered
    printf("Access granted! You are now logged in.\n");

    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB394)