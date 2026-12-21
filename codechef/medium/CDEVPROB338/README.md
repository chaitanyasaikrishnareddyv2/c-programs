# CDEVPROB338

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Ticket Price Calculator

Write a program that takes a visitor category as input and prints the corresponding ticket price based on the category.

 **Input Format:** A single character representing the visitor category:

- `A` for Adult
- `C` for Child
- `S` for Senior Citizen

 **Steps to Complete:** 

- Read a single character input for the visitor category.
- Use a switch statement with break statements to select the ticket price for each category.
- For `A`, print the ticket price as $20.
- For `C`, print the ticket price as $10.
- For `S`, print the ticket price as $15.
- For any other input, print `"Invalid category"`.
### Sample 1:
Input
Output
```
A

```
```
Ticket Price: $20

```
### Sample 2:
Input
Output
```
C

```
```
Ticket Price: $10

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-21T08:01:28.076Z  

```c
#include <stdio.h>

int main() {
    char category;
    int price;
    
    // Your code goes here
    scanf("%c",&category);
    
    // Use switch statement to determine ticket price
    switch (category) {
        case 'A':
            
            printf("Ticket Price: $%d\n", 20);
            break;
            
        case 'C':
           
           
            printf("Ticket Price: $%d\n", 10);
            break;
        
        case 'S':
            
            printf("Ticket Price: $%d\n", 15);
            break;
            
        default:
            printf("Invalid category\n");
    }

    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB338)