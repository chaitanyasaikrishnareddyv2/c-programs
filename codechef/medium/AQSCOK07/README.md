# AQSCOK07

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Store first 10 even numbers in an array

A program needs to declare an array to store the first 10 even numbers starting from 2. Complete the program by using a `for` loop to fill the array with even numbers and another loop to print all the elements in the correct order.

 **Expected Output:** 

```
First 10 even numbers are:  
2 4 6 8 10 12 14 16 18 20

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-26T13:23:13.176Z  

```c

#include <stdio.h>

int main() {
    // Declare an array of size 10
    int evenNumbers[10];
    int num = 2;
    
    // Fill the array with first 10 even numbers
    for (int i = 0 ; i<10 ; i++)
    {
        evenNumbers[i] = num;
        num+=2;
    }
    
    // Print the array elements
    printf("First 10 even numbers are:\n");
    for(int i = 0; i < 10; i++) {
        printf("%d ", evenNumbers[i]);
    }
    
    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/AQSCOK07)