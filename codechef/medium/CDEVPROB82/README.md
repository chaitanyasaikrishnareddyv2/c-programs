# CDEVPROB82

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Pack Chocolates into Boxes

Write a program to calculate how many full boxes can be packed with chocolates and how many chocolates will remain unpacked.

 **Steps to Complete:** 

- Divide totalChocolates by boxCapacity to get the number of fullBoxes.
- Multiply fullBoxes by boxCapacity and subtract from total to get remainingChocolates.
- Store and print the number of totalChocolates, boxCapacity, fullBoxes and the remainingChocolates.

 **Expected Output:** 

```
Total Chocolates: 123
Box Capacity: 12
Full Boxes: 10
Remaining Chocolates: 3

```

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-16T04:16:51.313Z  

```c_cpp
#include <stdio.h>  

int main() {
    // Declare and initialize variable 
    int totalChocolates = 123;     // Total chocolates to be packed
    int boxCapacity = 12;          // Each box can hold 12 chocolates

    // Variables to store the results
    int fullBoxes;                 // Number of full boxes that can be packed
    int remainingChocolates;       // Chocolates left after packing full boxes

    // Calculate number of full boxes using integer division
    fullBoxes = totalChocolates/boxCapacity;

    // Calculate leftover chocolates that don't fit into full boxes
    remainingChocolates = totalChocolates%boxCapacity;

    // Print all results
    printf("Total Chocolates: %d\n",totalChocolates);    
    printf("Box Capacity: %d\n", boxCapacity);            
    printf("Full Boxes: %d\n", fullBoxes);                
    printf("Remaining Chocolates: %d\n", remainingChocolates);


    return 0; 
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB82)