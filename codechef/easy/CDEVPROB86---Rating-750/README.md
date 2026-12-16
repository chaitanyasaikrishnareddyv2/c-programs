# CDEVPROB86 - Rating 750

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### MCQ - Choose the Correct Output

What will be the output of the following C Code?

```
#include <stdio.h>

int main() {
    double amount = 950.0;
    int people = 4;
    double share = amount / people;

    printf("Each person pays: %.2f\n", share);
    return 0;
}

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-16T04:17:39.233Z  

```cpp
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

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB86)