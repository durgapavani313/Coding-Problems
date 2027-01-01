# DWLLX103

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### BMI Calculator Using Assignment Operators

Write a program to calculate the Body Mass Index (BMI) of a person using their weight and height.

 **Given Data** : Weight = 72.0, Height = 1.75

 **Steps to Complete:** 

- Store weight and height in separate `float` variables.
- Square the height using multiplication assignment (`*=`).
- Use division assignment (`/=`) to calculate BMI as `weight / (height * height)`.
- Store the result in the same `weight` variable (acting as `bmi`).
- Print the final BMI rounded to 2 decimal places.

 **Expected Output:** 

```
Calculated BMI: 23.51

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2027-01-01T13:42:11.477Z  

```c
#include <stdio.h>

int main() {
    // Declare and initialize weight and height
    float weight = 72.0;   // in kilograms
    float height = 1.75;   // in meters

   // Write Your Code
   height *= height;
   weight = weight / height;
   
   
   // Print the final BMI (rounded to 2 decimal places)
    printf("Calculated BMI: %.2f\n", weight);  

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/DWLLX103)