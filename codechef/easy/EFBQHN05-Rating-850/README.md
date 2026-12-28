# EFBQHN05 - Rating 850

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

You are tasked with creating a score calculator. The program should first ask for the number of assignments, then the score for each assignment.

You must write a function `int sum(int *ptr, int size)` that takes a pointer to the first score and the total number of scores. This function should loop through the scores using only the pointer (e.g., `* ptr` and `ptr++`) to calculate and return the total sum. The `main` function will then print this total sum.

### Input Format
- The first line contains an integer `n`, the number of elements in the array.
- The second line contains `n` space-separated integers, representing the elements of the array.
### Output Format
- A single integer representing the sum of all the elements in the array.
### Sample 1:
Input
Output
```
5 
10 20 30 40 50
```
```
150
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-28T07:39:33.477Z  

```c
#include <stdio.h>
int sum(int* ptr, int size) {
    // Write your code here to calculate the sum using the pointer 'ptr'
    int sum = 0;
    for (int i = 0 ; i < size ; i++)
    {
        sum+=*(ptr+i);
    }
    return sum;
}

int main() {
    int n;
    scanf("%d", &n);
    int arr[100];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int total = sum(arr, n);

    printf("%d\n", total);

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/EFBQHN05)