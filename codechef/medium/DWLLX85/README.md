# DWLLX85

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Calculate Movie Ticket Revenue

Write a program to calculate the total revenue generated from movie ticket sales.

 **Steps to Complete:** 

1 Multiply ticket price with number of tickets to get gross revenue. 2 Subtract expenses from gross revenue. 3 Add snack earnings to get the final total. 4 Print gross revenue, revenue after expenses, and final total in rupees.

 **Expected Output:** 

```
Gross Revenue from Tickets: 6000  
After Expenses: 5700  
Final Total with Snacks: 6200

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-16T15:41:49.303Z  

```c
#include <stdio.h>  

int main() {
    // Declare and initialize the variable 
    int ticketPrice = 120;     // Cost of one movie ticket in ?
    int ticketsSold = 50;      // Total tickets sold
    int expenses = 300;        // Fixed expenses for the day
    int snackEarnings = 500;   // Extra income from snacks
    
    // Write Your Code
    int gross_revenue = ticketPrice*ticketsSold;
    int after_expenses = gross_revenue - expenses;
    int total = after_expenses + snackEarnings;
    // Print all the results
    printf("Gross Revenue from Tickets: %d\n", gross_revenue);
    printf("After Expences: %d\n", after_expenses);
    printf("Final Total Snacks: %d", total);
    return 0;  
}
```

---

[View on CodeChef](https://www.codechef.com/problems/DWLLX85)