# AYXBYS01

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Welcome to the world of poetic coding!
Your task is to write a simple C program that prints a beautiful haiku about coding using  **only a single**  `printf`  **statement**.

The haiku has three lines:

- The first line should start with no indentation.
- The second and third lines must be indented with a single tab character (\t).

Use the `\n` escape sequence for line breaks and `\t` for tabs, all inside a  **single `printf` statement**.

- The program does not take any input. It should produce a three-line text output formatted exactly as shown in the sample.

Expected Output :

```
First line of code,
	A new world starts to form,
	Hello, World rings out.

```

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-14T04:10:18.930Z  

```c_cpp
#include <stdio.h>

int main() {
    printf("First line of code,\n\tA new world starts to form,\n\tHello, World rings out.");
    

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/AYXBYS01)