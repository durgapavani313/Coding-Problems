# DWLLX72

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Library Book Count Tracker

A school library tracks the number of books using a global variable. After receiving new stock, the total count of number of books increases.

Your task is to:

- Declare a global variable and initialize it to 850.
- Update the value of the variable to 870.

 **Expected Output:** 

```
Books available before update: 850
Books available after update: 870

```

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-07T14:37:25.322Z  

```c_cpp
#include <stdio.h>

// Declare the global variable for book count here
int books=850;
int main() {
    // Write your code here
    printf("Books available before update:%d\n",books);
    books=870;
    printf("Books available after update:%d",books);
    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/DWLLX72)