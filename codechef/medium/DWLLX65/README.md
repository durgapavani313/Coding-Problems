# DWLLX65

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Daily Zoo Report

Write a program to represent an animal section in the zoo with the information given below.

 **Steps to Complete:** 

- Store zoo ID as an int with value 49.
- Declare zoo section as an int with value 100.
- Declare and initialize ticket price as a float with value 25.75f.
- Convert the zoo ID and zoo section from int to char explicitly using explicit type conversion.
- Output all the information in the program.

 **Expected Output:** 

```
Zoo ID (converted to char): 1
Zoo Section (converted to char): d
Ticket Price: 25.750000

```

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-03T14:46:27.168Z  

```c_cpp
#include <stdio.h>

int main() {
    // write your code here
    int zooID = 49;
    int zooSection = 100;
    float ticketPrice = 25.75f;
    
    char convertedID = (char)zooID;
    char convertedSection = (char)zooSection;
    printf("Zoo ID (converted to char): %c\n", convertedID);
    printf("Zoo Section (converted to char): %c\n", convertedSection);
    printf("Ticket Price: %f", ticketPrice);
    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/DWLLX65)