# CDEVPROB55

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Worked Example - Global Scope Attendance Tracker

In this example, we demonstrate how a global variable representing total present students can be accessed and modified within the same program.

 **When executed, the code will show:** 

```
Present students before update: 450
Present students after update: 480

```

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-15T08:07:04.045Z  

```c_cpp
#include <stdio.h>

// Global variable to track present students
int presentStudents = 450;

int main() {
    printf("Present students before update: %d\n", presentStudents);

    // Update the global variable to reflect newly arrived students
    presentStudents = 480;

    printf("Present students after update: %d\n", presentStudents);

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB55)