# CDEVPROB56 - Rating 650

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Tracking Student Marks Using a Global Variable

What will be the output of the following C code?

```
#include <stdio.h>

int totalMarks = 300;  // Global variable

int main() {
    printf("Initial Marks: %d\n", totalMarks);

    totalMarks = 350;

    printf("Updated Marks: %d\n", totalMarks);

    return 0;
}

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-15T08:07:18.075Z  

```cpp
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

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB56)