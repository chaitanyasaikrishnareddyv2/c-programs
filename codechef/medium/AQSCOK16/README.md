# AQSCOK16

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Student Scores Backup and Analysis

Write a program for a teacher to manage and analyze a set of student scores.

 **Input:** 

- Scores of 5 students (integers entered by the user)

 **Steps to Complete:** 

- Input the scores of 5 students and store them in an array `a` using `for` loop.
- Use `memcpy()` to copy the scores from array `a` to another array `b` (backup).
- Use `memcmp()` to compare arrays `a` and `b` to check if the backup was successful.
- Traverse the original array `a` to find and display the **highest score** among the students.
### Sample 1:
Input
Output
```
56
63
95
97
55
```
```
Backup scores: 56 63 95 97 55 
Backup successful: Arrays are equal.
Highest score: 97
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-26T14:08:02.464Z  

```c
#include <stdio.h>
#include <string.h>

int main() {
    int a[5]; // Array to store original student scores
    int b[5]; // Backup array to copy scores

    // Ask the user to input 5 student scores here
    for (int i = 0 ; i < 5 ; i++)
    {
        scanf("%d",&a[i]);
    }

    // Copy scores from original array 'a' to backup array 'b' here
    memcpy(b , a , sizeof(a));

    // Print the backup scores here
    printf("Backup scores: ");
    for (int i = 0 ; i< 5 ; i++)
    {
    printf("%d ", b[i]);
    }
    

    // Compare both arrays to ensure backup is identical
    if (memcmp(a,b,5) == 0) {
        printf("\nBackup successful: Arrays are equal.\n");
    } else {
        printf("\nBackup failed: Arrays are not equal.\n");
    }

    // The highest score in the original array here
    int highest = a[0]; // Assume the first score is the highest

    
    for (int i = 1 ; i < 5 ; i++) {
        if (highest<a[i]) {
            highest = a[i]; // Update if a larger score is found
        }
    }
    
    // Display the highest score
    printf("Highest score: %d", highest);

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/AQSCOK16)