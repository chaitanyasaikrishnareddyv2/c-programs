# QLRXFX04

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are a Scope Detective investigating how variable scopes work in C.

There is a global variable `case_id` that is accessible from anywhere in the program. Inside the main function, there's a secure room (a block {}) that declares new variables. Your job is to track which variables are visible in which scopes by printing their values at specific points.

 **Follow the clues (i.e., comments in the code) to declare and print variables correctly and observe how scope affects accessibility.** 

 **Input and Output Format** 

This program does not take any input. The output should be a series of lines of text, exactly matching the sample output, which shows the values of accessible variables at each stage of the investigation.

 **Expected Output** 

```
At headquarters, Case ID is: <value>
Entering secure room...
Inside room, Case ID is: <value>
Inside room, Clue is: <value>
...Left secure room.
Back at headquarters, Case ID is: <value>
A new lead at headquarters, Lead ID: <value>

```

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-15T08:29:34.072Z  

```c_cpp
#include <stdio.h>

int case_id = 10;

int main() {
  
    printf("At headquarters, Case ID is: %d\n", case_id);

    printf("Entering secure room...\n");
    {
        // 1. Declare a local variable 'clue' INSIDE this block with a value of 20.
        int clue = 20;

        // 2. Print BOTH the global 'case_id' and the local 'clue' from inside the block.
        printf("Inside room, Case ID is: %d\n",case_id);
        printf("Inside room, Clue is: %d\n",clue);
        
    }
    printf("...Left secure room.\n");

    // 3. Print the global 'case_id' again to show it's still accessible.
        printf("Back at headquarters, Case ID is: %d\n",case_id);


    // 4. Declare a new local variable 'lead_id' in the main function's scope with a value of 30 and print it.
   int lead_id = 30;
   printf("A new lead at headquarters, Lead ID: %d",lead_id);


    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/QLRXFX04)