# CDEVPROB361

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Counting Boxes with Special Shelf Identification

Write a C program that takes the number of shelves as input and prints the total number of boxes in the warehouse, incrementing by 5 for each shelf. If the total number of boxes is divisible by 10, print **"Special Shelf!"** following the total number of boxes.

 **Steps to Complete:** 

- Use a `while` loop to iterate through each shelf, adding `5` boxes for each shelf.
- Inside the loop:
- Print special shelves and a total number of boxes.
- Decrement the shelves to move to the next shelf.
### Sample 1:
Input
Output
```
3
```
```
Total number of boxes: 5
Special Shelf! Total number of boxes: 10
Total number of boxes: 15
```
### Sample 2:
Input
Output
```
4
```
```
Total number of boxes: 5
Special Shelf! Total number of boxes: 10
Total number of boxes: 15
Special Shelf! Total number of boxes: 20
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-22T06:16:56.716Z  

```c
#include <stdio.h>

int main() {
    int shelves, totalBoxes = 0;

    // Taking user input for the number of shelves
   // printf("Enter the number of shelves: ");
    scanf("%d", &shelves);

    // While loop to count total number of boxes
    while (shelves > 0) {
        totalBoxes += 5;  // Add 5 boxes for each shelf

        // Check if the total number of boxes is divisible by 10
        if (totalBoxes % 10 == 0) {
            printf("Special Shelf! Total number of boxes: %d\n", totalBoxes);
        } else {
            printf("Total number of boxes: %d\n", totalBoxes);
        }

        shelves--;  // Move to the next shelf
    }

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB361)