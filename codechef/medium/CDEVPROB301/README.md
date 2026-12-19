# CDEVPROB301

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Job Eligibility Check

In this example, we demonstrate how to use an **if-else statement** with the logical **`||` (OR) operator** to check if a person is eligible for a job based on multiple conditions. This method helps in understanding how multiple conditions can be checked using `OR` in C.

A company has a rule that a candidate is eligible for a job if:

- The candidate has **5 or more years of experience**, **OR** 
- The candidate has completed a **relevant degree** (e.g., Bachelor's or Master's degree).

 **Expected Output:** 

```
You are eligible for the job.
Job eligibility check completed.

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-19T07:12:36.803Z  

```c
#include <stdio.h>

int main() {
    int yearsOfExperience = 6;     // Years of work experience
    int hasRelevantDegree = 1;     // 1 if the candidate has a relevant degree, 0 otherwise

    // Check if the candidate is eligible for the job using OR (||) condition
    if (yearsOfExperience >= 5 || hasRelevantDegree) {
        printf("You are eligible for the job.\n");
    } else {
        printf("You are not eligible for the job.\n");
    }

    // Final message after checking
    printf("Job eligibility check completed.\n");

    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB301)