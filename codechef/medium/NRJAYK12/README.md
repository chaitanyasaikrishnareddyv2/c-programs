# NRJAYK12

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Swap first and last elements of an array

You are given a C program that stores 5 integers in an array. Your task is to complete the logic that swaps the first and last elements of the array using a temporary variable. The program should display the original array and the modified array after swapping.

 **Expected Output:** 

```
Original array: 5 15 25 35 45  
After swapping: 45 15 25 35 5

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-26T11:46:51.149Z  

```c
#include <stdio.h>

int main() {
    // Declare and initialize an array with 5 integer values
    int numbers[5] = {5, 15, 25, 35, 45};
    int temp; // Temporary variable for swapping

    // Print the original array before swapping here
    printf("Original array: ");
    for (int i = 0 ; i<5 ; i++)
    {
        printf("%d ",numbers[i]);
    }
    // Swap the first (index 0) and last (index 4) elements using temp here
    temp = numbers[0];
    numbers[0] = numbers[4];
    numbers[4] = temp;
    // Print the array after swapping the elements here
    printf("\nAfter swapping: ");
    for (int i = 0 ; i<5 ; i++)
    {
       printf("%d ",numbers[i]); 
    }
    return 0; 
}

```

---

[View on CodeChef](https://www.codechef.com/problems/NRJAYK12)