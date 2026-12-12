# PCPSW2P3

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Area of a Triangle Using Heron Formula

Write a C program to read the three sides of a triangle, calculate its area using Heron's formula, and display the result rounded to 2 decimal places.

### Steps to Complete:
- Read the three sides of the triangle using scanf().
- Calculate the semi-perimeter using the formula: s = (a + b + c) / 2
- Calculate the area using Heron's formula.
- Display the area rounded to 2 decimal places using printf().
### Input Format

Three values representing the three sides of the triangle.

### Output Format

The output should contain a single line in the following format:

```
Area = area

```

### Sample 1:
Input
Output

```
3 4 5
```

```
Area = 6.00
```

### Sample 2:
Input
Output

```
5 5 6
```

```
Area = 12.00
```

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-12T16:24:27.077Z  

```c_cpp
#include <stdio.h>
#include<math.h>
int main() {
	// your code goes here
	int a, b, c;
	float s, area;
    scanf("%d %d %d", &a, &b, &c);
    s = (a + b + c)/2;
    area = sqrt(s*(s-a)*(s-b)*(s-c));
    printf("Area = %.2f",area);
    return 0;
}


```

---

[View on CodeChef](https://www.codechef.com/problems/PCPSW2P3)