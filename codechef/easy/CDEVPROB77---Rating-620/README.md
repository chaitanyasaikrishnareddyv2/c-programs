# CDEVPROB77 - Rating 620

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Calculate Movie Ticket Revenue

Write a program to calculate the total revenue generated from movie ticket sales.

 **Steps to Complete:** 

1 Multiply ticket price with number of tickets to get gross revenue.
2 Subtract expenses from gross revenue.
3 Add snack earnings to get the final total.
4 Print gross revenue, revenue after expenses, and final total in rupees.

 **Expected Output:** 

```
Gross Revenue from Tickets: 6000  
After Expenses: 5700  
Final Total with Snacks: 6200

```

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-16T04:04:45.631Z  

```c_cpp
#include <stdio.h>  

int main() {
    // Declare and initialize the variable 
    int ticketPrice = 120;     // Cost of one movie ticket in ?
    int ticketsSold = 50;      // Total tickets sold
    int expenses = 300;        // Fixed expenses for the day
    int snackEarnings = 500;   // Extra income from snacks
    
    // Write Your Code
      int gr = ticketPrice*ticketsSold;
      int afte = gr-expenses;
      int tot = afte+snackEarnings;
    // Print all the results
     printf("Gross Revenue from Tickets: %d\n",gr);
     printf("After Expenses: %d\n",afte);
     printf("Final Total with Snacks: %d",tot);
    return 0;  
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB77)