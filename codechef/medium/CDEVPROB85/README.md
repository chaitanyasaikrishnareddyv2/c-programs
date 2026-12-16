# CDEVPROB85

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Calculate Speed using Floating-Point Division

In this example, we demonstrate how to use the floating-point division operator `/` in C to calculate speed and divided distance. Since the operands involve `double` types, the division results include the decimal portion and display the result.

 **When executed, the code will show:** 

```
Speed = 531.50 km/h
Divided Distance = 337.50 km

```

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-16T04:17:18.821Z  

```c_cpp
#include <stdio.h> 

int main() {
    // Declare and initialize distance (in kilometers) and time (in hours)
    double distance = 1350.0;  // Total distance to be traveled
    double time = 2.54;        // Total time taken in hours

    // Declare an integer to divide the distance equally
    int divider = 4;           // Used to test division with a mix of double and int

    // Perform floating-point division to calculate speed and segment distance
    double speed = distance / time;            
    double dividedDistance = distance / divider; 

    // Print the results with 2 digits after the decimal point
    printf("Speed = %.2f km/h\n", speed);          
    printf("Divided Distance = %.2f km\n", dividedDistance);

    return 0; 
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB85)