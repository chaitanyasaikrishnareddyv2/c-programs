# AQSCOK14

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Copying student grades to backup

In this example, we will demonstrate how to use `memcpy()` to copy all elements from one integer array to another. The source array will contain 5 student grades, and the program will copy these values to a backup array.

 **When executed, the code will show:** 

```
Original grades: 85 90 78 92 88  
Backup grades: 85 90 78 92 88

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-26T13:44:40.684Z  

```c
#include <stdio.h>
#include <string.h>

int main() {
    // Initialize an array with 5 student grades
    int current_grades[5] = {85, 90, 78, 92, 88};

    // Declare a second array to back up the grades
    int backup_grades[5];

    // Use memcpy to copy the contents of current_grades into backup_grades
    // sizeof(current_grades) gives total byte size (5 integers x 4 bytes = 20 bytes)
    memcpy(backup_grades, current_grades, sizeof(current_grades));

    // Print original grades
    printf("Original grades: ");
    for(int i = 0; i < 5; i++) {
        printf("%d ", current_grades[i]);
    }

    // Print backup grades to verify the copy
    printf("\nBackup grades: ");
    for(int i = 0; i < 5; i++) {
        printf("%d ", backup_grades[i]);
    }

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/AQSCOK14)