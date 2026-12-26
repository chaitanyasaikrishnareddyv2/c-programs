# NRJAYK07

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Initialize Multiple Array

Write a program that declares and initializes three different arrays in C and print a confirmation message:

- A `float` array `temperatures` to store 5 daily temperatures (e.g., `72.0`, `68.0`, `75.0`, `80.0`, `82.0`).
- A `char` array `weather` initialized without specifying size (e.g., `'S'`, `'U'`, `'N'`, `'N'`, `'Y'`).
- An `int` array `counters` of size 5, with all elements set to `0`.

 **Expected Output:** 

```
Arrays declared and initialized successfully!

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-26T11:40:03.497Z  

```c
#include <stdio.h>

int main() {
    // Declare and initialize a float array 'temperatures' for 5 day's here
    float temperatures[5] = {72.0 , 68.0 , 75.0 , 80.0 , 82.0};

    // Declare and initialize a character array 'weather' without specifying size here
    char weather[] = {'S' , 'U' , 'N' , 'N' , 'Y'};

    // Declare and initialize an integer array 'counters' with all elements set to 0 here
    int counters[5] = {0} ;

    printf("Arrays declared and initialized successfully!\n");
    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/NRJAYK07)