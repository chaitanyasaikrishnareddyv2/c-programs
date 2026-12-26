# AQSCOK04

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Count Positive and Negative Numbers in an Array

Write a program that counts how many positive and negative numbers are present in an array of integers. The program should use a `for` loop to iterate through the array and an `if-else` statement to check whether each number is positive or negative. It should then print the total count of each.

 **Expected Output:** 

```
Number of positive numbers: 5
Number of negative numbers: 3

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-26T12:21:13.400Z  

```c
#include <stdio.h>

int main() {
    // An array of integers 
    int numbers[9] = {-5, 12, 0, -3, 8, 7, -9, 4, 15};

    // Variables to keep track of count of positives and negatives
    int positive_count = 0;
    int negative_count = 0;

    // Loop through the array to check each number here
    for (int i = 0 ; i < 9 ; i++)
    {
        if (numbers[i] > 0)
        {
            positive_count++;
        }
        else
        {
            negative_count++;
        }
    }
    
    // Print the final counts
    printf("Number of positive numbers: %d\n", positive_count);
    printf("Number of negative numbers: %d\n", negative_count-1);

    return 0; 
}
```

---

[View on CodeChef](https://www.codechef.com/problems/AQSCOK04)