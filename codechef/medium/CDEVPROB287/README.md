# CDEVPROB287

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Temperature Check for Weather Suitability

In this example, we demonstrate how to use an **if-else statement** with the **`>` (Greater Than)** and **`<` (Less Than)** operators to check if the temperature is suitable for outdoor activities. This method helps in understanding how to compare values using **Greater Than** and **Less Than** operators in C.

The weather app checks if the current temperature is:

- **Greater than 30°C** to suggest **swimming** (for hot weather).
- **Less than 10°C** to suggest **skiing** (for cold weather).
- Otherwise, it suggests **hiking** for moderate weather.

 **Expected Output:** 

```
The weather is moderate. How about going hiking?
Weather activity suggestion completed.

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-19T06:40:21.737Z  

```c
int main() {
    int temperature = 25;  // Current temperature in Celsius

    // Check if the temperature is suitable for different activities
    if (temperature > 30) {
        printf("It's hot! How about going swimming?\n");
    } else if (temperature < 10) {
        printf("It's cold! How about going skiing?\n");
    } else {
        printf("The weather is moderate. How about going hiking?\n");
    }

    // Final message after checking
    printf("Weather activity suggestion completed.\n");

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB287)