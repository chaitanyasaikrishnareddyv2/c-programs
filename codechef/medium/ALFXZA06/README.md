# ALFXZA06

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are helping a carpenter who builds **triangular frames** using wooden planks of different lengths.

To work efficiently, the carpenter needs to quickly determine what **type of triangle** the three planks will form, based on their lengths.

Your task is to write a program that takes three integers as input - the lengths of the planks - and determines whether they form:

- **Equilateral** : All three sides are equal.
- **Isosceles** : Exactly two sides are equal.
- **Scalene** : All three sides are different.

You can assume the three lengths will always form a valid triangle.

### Input Format
- A single line containing three integers separated by spaces, representing the side lengths.
### Output Format
- A single word: "Equilateral", "Isosceles", or "Scalene".
### Sample 1:
Input
Output
```
10 10 10
```
```
Equilateral
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T15:40:51.439Z  

```c
#include <stdio.h>

int main() {
    int side1, side2, side3;
    scanf("%d %d %d", &side1, &side2, &side3);

    // Your logic goes here
    if (side1 == side2 && side2 == side3 && side3 == side1)
    {
        printf("Equilateral");
    }
    else if (side1!=side2 && side2!=side3 && side3!=side1)
    {
        printf("Scalene");
    }
    else
    {
        printf("Isosceles");
    }

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/ALFXZA06)