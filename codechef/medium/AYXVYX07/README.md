# AYXVYX07

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

A teacher needs your help! You are given the test scores of 10 students. Your task is to write a program that reads these 10 scores, finds the highest score, and identifies which student got it. Remember, student positions are 0-indexed, so the first student is at position 0, the second at 1, and so on. Print the position (index) and the score of the top-performing student.

### Input Format
- A single line containing 10 space-separated integers representing the students' scores.
### Output Format
- Print two integers separated by a space: the index of the highest score, followed by the highest score itself. If the highest score appears more than once, print the index of its first occurrence.
### Sample 1:
Input
Output
```
85 92 78 95 88 90 76 99 81 94
```
```
7 99
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-26T16:41:03.683Z  

```c
#include <stdio.h>

int main() {
    int scores[10];
    int i;

    for (i = 0; i < 10; i++) {
        scanf("%d", &scores[i]);
    }

    int max_score;
    int max_index = 0;
    max_score = scores[0];
    for ( i = 1 ; i < 10 ; i++)
    {
        if (scores[i] > max_score)
        {
            max_score = scores[i];
            max_index = i;
        }
    }

    // Your code to find the highest score and its index goes here.
    


    printf("%d %d\n", max_index, max_score);

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/AYXVYX07)