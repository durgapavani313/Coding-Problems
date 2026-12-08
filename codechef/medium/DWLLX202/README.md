# DWLLX202

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### String Length Checker

Write a program to read a line of text from the user using `fgets()` and display the entered text along with its length using `strlen()`.

### Sample 1:
Input
Output

```
Learning C is fun!
```

```
You entered: Learning C is fun!
Length of the string is: 18
```

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-08T16:16:24.681Z  

```c_cpp
#include <stdio.h>    // Include standard input/output library
#include <string.h>  // Needed for strlen

int main() {
    char input[100];  
    
    // Prompt the user to enter a sentence(use fgets())
    fgets(input, 100, stdin);

    printf("You entered: %s\n", input);  
    // Print the string entered by the user

    int length = (int)strlen(input);
    // Assign the length of the string to the integer variable (casting size_t to int)

    printf("Length of the string is: %d\n", length);  
    // Print the length using %d format specifier
    
    return 0;  // End of program
}

```

---

[View on CodeChef](https://www.codechef.com/problems/DWLLX202)