# CDEVPROB189C

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Masking a Phone Number Digit

You are developing a contact display feature. The user’s phone number is stored as a string: `"9876543210"`. Your task is to **hide the last 3 digits** for privacy by replacing them with asterisks (`*`), and then display the masked number.

 **Expected Output:** 

```
Masked Phone Number: 9876543***

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-16T16:40:49.003Z  

```c
#include <stdio.h>

int main() {
    
    // Write Your Code
    char phone[] = "9876543210";
    phone[7] = phone[8] = phone[9] = '*' ;
    printf("Masked Phone Number: %s\n", phone);

    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB189C)