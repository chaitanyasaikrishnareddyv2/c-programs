# EFBQHN03

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Chef has recently discovered the power of **pointers** in C. To master them, he decides to take on a simple challenge - **reversing a list of numbers**, but with a twist!

Chef must not use the usual array indexing (`arr[i]`) to print the numbers. Instead, he will only use **pointer arithmetic.** 

Your task is to help Chef complete this challenge.

 **Task** 

- First, read an integer `n` - the number of elements Chef wants to enter.
- Then, read `n` space-separated integers and store them in an array.
- Print the elements in reverse order, using pointer arithmetic only (e.g., `*(ptr - 1)` style).

 **Note: You are not allowed to use array indexing for printing (`arr[i]`).You must use a pointer starting from the end of the array and move backward.** 

### Input Format
- The first line contains an integer `n` - the number of elements.
- The second line contains `n` space-separated integers - the elements of the array.
### Output Format
- Print a single line containing the `n` integers in **reverse order**, space-separated.
### Sample 1:
Input
Output
```
5
10 20 30 40 50
```
```
50 40 30 20 10
```
### Explanation:
- The original list is: 10 20 30 40 50
- Reversed using pointer arithmetic, we print: 50 40 30 20 10

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-28T07:26:59.807Z  

```c
#include <stdio.h>

int main() {
    int n;
    int arr[100];
    int *ptr;

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // --- START YOUR CODE HERE ---
    ptr = arr;
   for (int i = n-1 ; i >=0 ; i--)
   {
       printf("%d ",*(ptr+i));
   }
   
   
    
    // --- END YOUR CODE HERE ---

    printf("\n");

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/EFBQHN03)