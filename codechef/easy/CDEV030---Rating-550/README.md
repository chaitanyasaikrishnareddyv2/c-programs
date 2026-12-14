# CDEV030 - Rating 550

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Item and Price Display

Your task is to complete the following C program by filling in the missing `printf` statements using appropriate  **escape sequences**  (`\t`) to format the output as shown below.

 **Expected Output:** 

```
Item:		Price:	Quantity:
Pen			$1.20	10
Notebook	$2.50	5

```

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-14T09:48:54.831Z  

```c_cpp
#include <stdio.h>

int main() {
    // TODO: Print header with tab escape sequences
    printf("Item:\tPrice: Quantity:\n");

    // TODO: Print Pen details with tab spacing
    printf("Pen\t$1.20 10\n");

    // TODO: Print Notebook details with tab spacing
    printf("Notebook\t$2.50 5");

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CDEV030)