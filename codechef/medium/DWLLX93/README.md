# DWLLX93

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Splitting a Restaurant Bill

Write a program to calculate the amount each person should pay after adding a tip to the total restaurant bill.

 **Steps to Complete:** 

- Add the tip amount to the base bill to get the total bill.
- Divide the total bill by the number of friends to get the individual share.
- Print the total bill and amount each person should pay, formatted to two decimal places.

 **Expected Output:** 

```
Total Bill: INR 1100.00
Each Person Pays: INR 220.00

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-22T16:20:21.412Z  

```c
#include <stdio.h>

int main() {
    // Declare the base bill amount and tip amount
    double billAmount = 1000.0;  // in INR
    double tip = 100.0;

    int friends = 5; // Number of friends sharing the bill

    // Write Your Code
    double totalBill=billAmount+tip;
    double eachPersonPays=totalBill/friends;
    // Print the amount
    printf("Total Bill: INR %.2f\n", totalBill);
    printf("Each Person Pays: INR %.2f\n",eachPersonPays);
    
    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/DWLLX93)