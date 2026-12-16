# CDEVPROB180

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### City and Country Display in C

Create a catalogue to store and display the name of a city and its country. The city name should be manually initialized using character-by-character assignment, while the country name should be stored using a string literal. Use the `printf` function to display both values in a readable format.

 **Make sure to add null terminator `'\0'` at the end** 

 **Expected Output:** 

```
City: Paris  
Country: France

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-16T15:55:15.015Z  

```c
#include <stdio.h>

int main() {
    // Declare a character array to store the city name
    char city[10];  // Can hold up to 9 characters + null terminator
    city[0] = 'P';
    city[1] = 'a';
    city[2] = 'r';
    city[3] = 'i';
    city[4] = 's';
    city[5] = '\0';
    char country[] = "France";
    // Write Your Code
    printf("City: %s\n",city);
    printf("Country: %s",country);
    return 0; 
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB180)