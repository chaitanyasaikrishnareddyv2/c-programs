# CDEVPROB10

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Displaying Height and Weight in C

A doctor measures the height and weight of a patient.

Use `int` to measure height and `short` to measure weight.

 **Expected Output:** 

```
Height: 175
Weight: 70

```

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-15T06:02:09.069Z  

```c_cpp
#include <stdio.h>

int main() {
    // Declare a short variable for weight and assign it the value 70
    short w = 70;
    // Declare an integer variable for height and assign it the value 175
    int h = 175;
    // Print: "Height: " followed by the value of height
    printf("Height: %d",h);
    // Print: "Weight: " followed by the value of weight
printf("Weight: %hd",w);
    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB10)