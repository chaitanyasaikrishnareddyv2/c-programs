# CDEVPROB293

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Check if a number is within a specific range

You are tasked with creating a program that checks if a student's grade is passing or failing based on a minimum passing grade. The program should compare the student's grade to the passing grade using the `>=` (greater than or equal to) operator.

 **Steps to Complete:** 

- Take input for the student’s grade and the passing grade.
- Use the `>=` operator to check if the student's grade is greater than or equal to the passing grade.
- If the student's grade is greater than or equal to the passing grade, print `You have passed!`.
- If the student's grade is less than the passing grade, print `You have failed.`.
### Sample 1:
Input
Output
```
85
50

```
```
You have passed!

```
### Sample 2:
Input
Output
```
25
50
```
```
You have failed.
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-19T06:55:14.470Z  

```c
#include <stdio.h>

int main() {
	// your code goes here
     int studentGrade;
     int passingGrade;
     scanf("%d",&studentGrade);
     scanf("%d",&passingGrade);
     if (studentGrade>=passingGrade)
         {
             printf("You have passed!\n");
         }
     else
        {
             printf("You have failed\n");
        }     
             
    
}


```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB293)