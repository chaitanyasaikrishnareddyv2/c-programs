# PSC01 - Rating 850

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Find Max

Write a C program to find the maximum and minimum elements in an array using pointers.

### Input Format
- The first line of input contains a single integer $N$, denoting the number of elements in the array.
- Second line of input contains $N$ space separated integers, the elements of the array.
### Output Format
- Output on a single line, the max value in the array.
### Sample 1:
Input
Output
```
5
3 4 1 2 3
```
```
4
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2027-01-01T10:48:36.996Z  

```c
#include <stdio.h>

// Function to find maximum  element in an array using pointers
void findMax(int arr[], int size, int *max) {
   // Complete the function 
   for (int i = 1 ; i < size ; i++)
   {
       if (*max<arr[i])
       {
           *max = arr[i];
       }
   }
   
}

int main() {
    int n;
    scanf("%d", &n);
    int array[n];
    for(int i = 0; i < n; i++){
        scanf("%d", &array[i]);
    }
    int max;
    max = array[0];
    // Call the findMaxMin function
    findMax(array, n, &max);

    printf("%d\n", max); // Output the max element 

    return 0;
}


```

---

[View on CodeChef](https://www.codechef.com/problems/PSC01)