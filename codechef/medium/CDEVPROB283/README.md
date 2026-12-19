# CDEVPROB283

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Student Grade Evaluation

In this example, we demonstrate how to use the **`==` (Equal to)** and **`!=` (Not Equal to)** operators to check a student's grade and determine whether they have passed or failed based on certain conditions.

The program checks the grade of a student:

- If the grade is **exactly 60**, the student is awarded a **passing grade**.
- If the grade is **not 60**, the program suggests that the student should **retake the exam**.

 **Expected Output:** 

```
You passed the exam!
Grade evaluation completed.

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-19T06:39:07.904Z  

```c
int main() {
    int grade = 60;  // Grade of the student

    // Check if the grade is equal to 60 (passing grade)
    if (grade == 60) {
        printf("You passed the exam!\n");
    } else if (grade != 60) {
        printf("You need to retake the exam.\n");
    }

    // Final message after checking
    printf("Grade evaluation completed.\n");

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB283)