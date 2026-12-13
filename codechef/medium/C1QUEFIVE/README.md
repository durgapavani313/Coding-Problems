# C1QUEFIVE

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Arithmetic Operations

You are given two numbers `a` and `b`. Your task is to write a program to perform the given arithmetic operation using a `switch statement`.

The valid operators are:

- '+' → Addition (a + b)
- '-' → Subtraction (a - b)
- ' *' → Multiplication (a*  b)
- '/' → Division (a / b) (print result up to two decimal places)
- '%' → Modulus (a % b)
### Input Format
- A single line containing two integers a, b, and a character op separated by spaces.
### Output Format
- Print the result of the arithmetic operation.
- For division, print the result up to two decimal places.
### Constraints
- $-10^6 \leq a,b \leq 10^6$
- $b \neq 0$
- op ∈ {+, -, *, /, %}
### Sample 1:
Input
Output

```
10 3 +
```

```
13
```

### Sample 2:
Input
Output

```
10 3 /
```

```
3.33
```

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-13T09:31:53.836Z  

```c_cpp
#include <stdio.h>

int main() 
{
    int a, b;
    char op;
    scanf("%d %d %c", &a, &b, &op);
    switch(op) 
    {
        case '+':
        printf("%d", a + b);
        break;
        
        case '-':
        printf("%d", a - b);
        break;
        
        case '*':
        printf("%d", a * b);
        break;
        
        case '/':
        if(b != 0)
        {
            printf("%.2f",(float)a/b);
        }
        else 
        {
            printf("Error: Division by zero is not allowed.");
        }
        break;
        
        case '%':
        printf("%d", a % b);
        break;
    }
}


```

---

[View on CodeChef](https://www.codechef.com/problems/C1QUEFIVE)