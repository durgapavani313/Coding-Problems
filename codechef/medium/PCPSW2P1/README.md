# PCPSW2P1

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Finding Square Roots

Write a C program to read a number from the user, calculate its square root, and display the result using `scanf()` and `printf()`.

### Steps to Complete:
- Read a number using `scanf()`.
- Calculate its square root using the appropriate mathematical function.
- Display the square root using `printf()` rounded upto 2 decimal place.
### Input Format

A single number N.

### Output Format

The output should contain a single line in the following format:

```
The square root is: <square_root>

```
### Sample 1:
Input
Output
```
25
```
```
The square root is: 5.00
```
### Sample 2:
Input
Output
```
10
```
```
The square root is: 3.16
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-19T15:19:20.851Z  

```c
#include <stdio.h>
#include <math.h>
int main() {
	// your code goes here
    float num,root;
    scanf("%f",&num);
    root=sqrt(num);
    printf("The square root is: %.2f",root);
    return 0;
}


```

---

[View on CodeChef](https://www.codechef.com/problems/PCPSW2P1)