# CDEVPROB306

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Speeding Ticket System

In this example, we demonstrate how to use the `if-else if` structure to check the speed of a vehicle and determine if a speeding ticket should be issued. The program will decide whether the driver is within the speed limit, speeding, or excessively speeding based on a given speed.

 **When executed, the code will show:** 

```
You are driving within the speed limit.

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-21T05:56:45.589Z  

```c
#include <stdio.h>

int main() {
    // Step 1: Declare and initialize speed variable
    int speed = 55;  // Speed in kilometers per hour

    // Step 2: Use if-else if structure to check the severity of speeding
    if (speed > 120) {
        printf("You are speeding excessively! Ticket issued.\n");
    } 
    else if (speed > 80) {
        printf("You are speeding! Ticket issued.\n");
    } 
    else {
        printf("You are driving within the speed limit.\n");
    }

    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB306)