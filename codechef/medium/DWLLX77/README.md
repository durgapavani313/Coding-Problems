# DWLLX77

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Tracking Subject Marks in C

Write a program to calculate the total marks obtained in three subjects where the marks may include decimal values (`85.5`, `90.0` & `88.3`). Use the addition (`+`) operator and print the total marks with one decimal place.

 **Hint** : Use %.1f to print a float value with 1 digit after the decimal point. (We will learn more about such formatting in the float topic.)

 **Expected Output:** 

```
Total Marks = 263.8

```

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-09T13:59:40.077Z  

```c_cpp
#include <stdio.h> 

int main() {
    // Declare float variables to store marks in three subjects
    float m1 = 85.5, m2 = 90.0, m3 = 88.3;
    float Total_Marks;
    // Write your code
    
    // Calculate the total marks by adding all three subject scores
    Total_Marks = m1 + m2 + m3;
    
    
    
    printf("Total Marks = %.1f\n", Total_Marks);
    
    return 0; 
}
```

---

[View on CodeChef](https://www.codechef.com/problems/DWLLX77)