# DWLLX102

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Worked Example - Assignment Operators

In this example, we demonstrate how to define an integer, **Multiplication Assignment (*=)**, **Division Assignment (/=)**, and **Modulus Assignment (%=)** operators in C, to calculate the total number of units produced, distribute them evenly across trucks, and determine if any units are left over. And print the final result.

 **When executed, the code will show:** 

```
Units Left Over After Delivery: 0

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2027-01-01T13:25:15.549Z  

```c
#include <stdio.h>

int main() {
    // Initialize the number of boxes
    int units = 15;  // Start with 15 boxes

    // Multiply units by 4 to get total products (4 units per box)
    units *= 4;  // units = 15 * 4 = 60

    // Distribute the total units equally among 5 delivery trucks
    units /= 5;  // units = 60 / 5 = 12 units per truck

    // Check if there are any leftover units when grouped in 3s
    units %= 3;  // units = 12 % 3 = 0 (no leftover)

    // Print the number of leftover units after delivery
    printf("Units Left Over After Delivery: %d\n", units);  

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/DWLLX102)