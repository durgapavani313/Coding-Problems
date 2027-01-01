# DWLLX437

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Finding the Maximum of Two Numbers

Write a C program that takes two integers as input and uses a function to find and return the maximum of the two numbers. The program should then print the maximum number.

 **Input Format:** Two integers, entered one after the other.

 **Steps to Complete:** 

- Create a function that accepts these two integers as parameters and returns the larger number.
- Print the maximum number in the main function.
### Sample 1:
Input
Output
```
8
15

```
```
The maximum number is: 15

```
### Sample 2:
Input
Output
```
20
10

```
```
The maximum number is: 20

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2027-01-01T05:51:39.525Z  

```c
#include <stdio.h>

// Function declaration
int findMax(int a, int b);

int main() {
    int num1, num2;
    scanf("%d %d",&num1, &num2);
    // Your code goes here
    int result=findMax(num1, num2);
    
    // Print the result
    printf("The maximum number is: %d\n", result);
    
    return 0;
}

// Define your function here
int findMax(int a, int b)
{
    if(a>b)
       return a;
    else
       return b;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/DWLLX437)