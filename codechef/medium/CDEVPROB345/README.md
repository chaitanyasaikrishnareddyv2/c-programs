# CDEVPROB345

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Worked Example - Incoming Requests

In this example, we are going to demonstrate a simple simulation of a system that continuously checks for new updates using an infinite loop in C. The system indicates that it is operational by repeatedly displaying the message **"Checking for new updates".** 

 **You will get a Time limit exceeded error because we have not terminated the loop. To get AC (Accepted) in this problem, use break inside the while loop — it immediately stops the loop. We’ll discuss more about break later on.** 

 **When executed, the code will show:** 

```
Checking for new updates...

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-21T12:35:32.389Z  

```c
#include <stdio.h>

int main() {
    // Simulating a system that continuously checks for new updates
    while (1) {  // Infinite loop to simulate the system checking for updates
        printf("Checking for new updates...\n");  // Print the message indicating the system is working

        // To simulate stopping the process, we can break the loop after a certain condition or timeout
        break;  // Stops the infinite loop
    }

    return 0;  
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB345)