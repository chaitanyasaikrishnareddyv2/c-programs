# GICBTA01

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

A company is organizing a special event for employees in Department 101 and needs a list of their IDs. Your task is to help them by writing a C program.

You will be given the details for 3 employees. For each employee, you will read their integer Employee ID and their integer Department Code. Your program must then iterate through the stored records and print only the Employee IDs of those who belong to department 101.

### Input Format
- The input will consist of 6 lines. Each pair of lines represents one employee:
- The first line is the employee's ID (integer).
- The second line is their department code (integer).
- This is repeated for 3 employees.
### Output Format
- Print the Employee ID of each employee from department 101, each on a new line. If no employee is from department 101, the output should be empty.
### Sample 1:
Input
Output
```
501
101
502
102
503
101
```
```
501
503
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-28T15:50:59.995Z  

```c
#include <stdio.h>

struct Employee {
    int id;
    int dept_code;
};

int main() {
 
    struct Employee employees[3];
    int i;

    for (i = 0; i < 3; i++) {
        scanf("%d", &employees[i].id);
        scanf("%d", &employees[i].dept_code);
    }

    // --- YOUR LOGIC GOES HERE ---
    for (i = 0 ; i < 3 ; i++)
    {
        if (employees[i].dept_code == 101)
        {
            printf("%d\n",employees[i].id);
        }
    }


    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/GICBTA01)