# QLRXFX05

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You're creating a simple simulator for a smart home system. Your task is to use boolean logic to represent the state of different devices.

Your C program must:

- Declare a _Bool variable isLightOn and initialize it to true (1).
- Declare another _Bool variable isNightMode and initialize it to false (0).
- An integer sensor has a reading of 5. Create a _Bool variable isSensorActive by explicitly casting the sensor's reading to a boolean.
- Determine if the heating should be on. Create a _Bool variable isHeatingOn and assign it the result of the comparison (15 < 20).
- Print all four boolean values with descriptive labels.

 **Input Format** 

- No input is required.

 **Output Format** 

- The program should print the following exact format:

```
Light is On: 1
Night Mode: 0
Sensor Active: 1
Heating On: 1

```

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-15T08:39:33.234Z  

```c_cpp
#include <stdio.h>

int main() {
    // 1. Declare a _Bool for the light and set it to true (1)
    _Bool isLightOn = 1;

    // 2. Declare a _Bool for night mode and set it to false (0)
    _Bool isNightMode = 0;

    // 3. Given an int sensor reading and cast it to a _Bool
    int sensorReading = 5;
    _Bool isSensorActive = (_Bool)sensorReading;

    // 4. Declare a _Bool and assign the result of a comparison to it
    _Bool isHeatingOn = (15 < 20);

    // 5. Print all the boolean values (1 for true, 0 for false)
    printf("Is the Light on? %d\n", isLightOn);
    printf("Is night mode active? %d\n", isNightMode);
    printf("Is the sensor active? %d\n", isSensorActive);
    printf("Is the heating on? %d\n", isHeatingOn);



    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/QLRXFX05)