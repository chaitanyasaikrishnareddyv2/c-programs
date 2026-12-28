# EFBQHN02

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Chef is learning about pointers and their magical powers in the C programming language. He recently stumbled upon **pointer arithmetic** and wants to put it to good use.

He has an array of **5 crucial integer measurements**. Instead of using the usual array index notation (`[]`), Chef wants to access and manipulate these values **using only pointers**.

Your task is to help Chef write a program that:

- Reads **5 space-separated integers**.
- Declares an array to store these 5 integers.
- Uses a pointer to access and compute the following:
- Print the **third element** of the array.
- Print the **last element** of the array.
- Print the **sum of the first and last elements**.

All access to the array elements must be done using **pointer arithmetic** only (i.e., no usage of `array[i] syntax).

### Input Format
- A single line containing **5 space-separated integers** - the elements of the array.
### Output Format
- In first line print the third element of the array.
- In second line print the last (fifth) element of the array.
- In third line print the sum of the first and fifth elements.
### Constraints
- All integers are between -104 and 104
### Sample 1:
Input
Output
```
10 20 30 40 50
```
```
30  
50  
60
```
### Explanation:
- The third element is `30`
- The fifth (last) element is `50`
- The sum of the first (`10`) and fifth (`50`) is `60`

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-28T07:20:25.052Z  

```c
#include <stdio.h>

int main() {
    int data[5];
    int* ptr;
    int i;

    for (i = 0; i < 5; i++) {
        scanf("%d", &data[i]);
    }

    ptr = data;

    // --- START YOUR CODE HERE ---
    printf("%d\n",*(ptr+2));
    printf("%d\n",*(ptr+4));
    printf("%d",*(ptr)+*(ptr+4));
    
    
   

    // --- END YOUR CODE HERE ---

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/EFBQHN02)