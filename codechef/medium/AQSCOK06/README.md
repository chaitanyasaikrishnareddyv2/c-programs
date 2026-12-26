# AQSCOK06

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Storing and Displaying Student Grades

In this example, we demonstrate how to take input of student grades from the user and store them in an array. After collecting the grades, the program prints each one using a `for` loop to display the results for each student.

### Sample 1:
Input
Output
```
55
75
40
86
91
```
```
Entered Grades:
Student 1: 55
Student 2: 75
Student 3: 40
Student 4: 86
Student 5: 91
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-26T13:21:10.320Z  

```c
#include <stdio.h>

int main() {
    int grades[5];  // Array to store 5 student grades

    // Take user input to fill the array
    for (int i = 0; i < 5; i++) {
        // Use &grades[i] to provide the memory address where input should be stored
        // This stores each entered grade in the array at the correct index
        scanf("%d", &grades[i]);
    }

    // Print the grades entered by the user
    printf("Entered Grades:\n");
    for (int i = 0; i < 5; i++) {
        printf("Student %d: %d\n", i + 1, grades[i]);
    }

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/AQSCOK06)