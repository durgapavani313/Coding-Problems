# DWLLX427

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_Description not available._

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-06T06:03:27.952Z  

```c_cpp
#include <stdio.h>

// Function declaration
void printNumbers();

int main() {
    // Call the void function
    printNumbers();
    return 0;
}

// Function definition
void printNumbers() {
    
    int n;
    scanf("%d", &n);

    if (n<=0) {
        printf("Invalid Input\n");
    } else {
        
        // Print numbers here using a loop
        for(int i=1;i<=n;i++)
        printf("%d\n",i);
    }
}
```

---

[View on CodeChef](https://www.codechef.com/problems/DWLLX427)