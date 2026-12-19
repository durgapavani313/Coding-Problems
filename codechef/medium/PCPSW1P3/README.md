# PCPSW1P3

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Simple Interest Calculation

Write a C program to read the principal amount, rate of interest, and time period from the user. Calculate the simple interest using the given formula and display the result using `printf()`.

### Steps to Complete:
- Read the principal amount, rate of interest, and time period using `scanf()`.
- Calculate the simple interest using the formula: **Simple Interest = (Principal × Rate × Time) / 100** 
- Display the calculated simple interest using `printf()`.
- The result should be rounded off to 6 decimal places
### Input Format

The input consists of three values, each provided on a separate line:

- The principal amount.
- The rate of interest.
- The time period in years.
### Output Format

Print the calculated simple interest in the following format:

The simple interest is: <simple_interest>

### Sample 1:
Input
Output
```
10000
5.5
3

```
```
The simple interest is: 1650.000000
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-19T15:18:57.743Z  

```c
#include <stdio.h>

int main() {
	// your code goes here
    float P,R,T,SI;
    scanf("%f %f %f",&P,&R,&T);
    SI=(P*R*T)/100;
    printf("The simple interest is: %f",SI);
    return 0;
}


```

---

[View on CodeChef](https://www.codechef.com/problems/PCPSW1P3)