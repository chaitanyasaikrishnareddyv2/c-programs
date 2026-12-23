# CDEVPROB432

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Worked Example - Listing Buses and Seats

In this example, we use a nested for loop in C to display seat numbers for 2 buses, where each bus has 3 seats. The outer loop tracks buses, and the inner loop lists seat numbers.

 **When executed, the code will show:** 

```
Bus 1 - Seat 1
Bus 1 - Seat 2
Bus 1 - Seat 3
Bus 2 - Seat 1
Bus 2 - Seat 2
Bus 2 - Seat 3

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T10:29:57.368Z  

```c
#include <stdio.h>  // Include standard input-output header

int main() {
    // Outer loop for buses (Bus 1 to Bus 2)
    for (int bus = 1; bus <= 2; bus++) {
        // Inner loop for seats in each bus (Seat 1 to Seat 3)
        for (int seat = 1; seat <= 3; seat++) {
            printf("Bus %d - Seat %d\n", bus, seat);  // Display bus and seat number
        }
    }

    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB432)