# CDEVPROB48

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Daily Zoo Report

Write a program to represent an animal section in the zoo with the information given below.

 **Steps to Complete:** 

- Store zoo ID as an int with value 49.
- Declare zoo section as an int with value 100.
- Declare and initialize ticket price as a float with value 25.75f.
- Convert the zoo ID and zoo section from int to char explicitly using explicit type conversion.
- Output all the information in the program.

 **Expected Output:** 

```
Zoo ID (converted to char): 1
Zoo Section (converted to char): d
Ticket Price: 25.750000

```

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-15T07:59:32.263Z  

```c_cpp
#include <stdio.h>

int main() {
    // write your code here
     int id = 49;
     int section = 100;
     float tp = 25.75f;
     char zid = id;
     char zsection = section;
     printf("Zoo ID (converted to char): %c\n",zid);
     printf("Zoo Section (converted to char): %c\n",zsection);
     printf("Ticket Price: %f",tp);
    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB48)