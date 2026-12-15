# QLRXFX01

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Imagine a special "Mystery Calculator" that doesn’t accept any user input. Instead, it performs a calculation using three fixed numbers hard-coded in its memory.

Your task is to write a C program that simulates this calculator with the following specifications:

- Declare a short variable to store the value 100.
- Declare an int variable to store the value 50000.
- Declare a long variable to store the value 2000000000.
- Add these three numbers together and store the result in a long variable.
- Print each of the original numbers and the final sum on new lines, each with a descriptive label.

 **Input Format** 

- There is no input for this program.

 **Output Format** 

- The output must consist of four lines: One line for the short number One line for the int number One line for the long number One line for the sum of all three

 **Expected Output:** 

```
Small Number: <value>
Medium Number: <value>
Large Number: <value>
The Sum is: <value>

```

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-15T08:14:32.441Z  

```c_cpp
#include <stdio.h>

int main() {
   short s = 100;
   int i = 50000;
   long l = 2000000000;
   printf("Small Number: %hd\n",s);
   printf("Medium Number: %d\n",i);
   printf("large Number: %ld\n",l);
   printf("The Sum is: %ld",s+i+l);


    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/QLRXFX01)