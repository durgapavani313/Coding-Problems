# PCPSW2P4

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_Description not available._

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-12T16:24:53.609Z  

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

[View on CodeChef](https://www.codechef.com/problems/PCPSW2P4)