# DWLLX201

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### MCQ - Understanding the Syntax of fgets()

Fill in the blank to correctly read a string from the user using `fgets()`.

```
#include <stdio.h>

int main() {
    char input[100];
    
    ________;
    
    printf("You entered: %s", input);
    return 0;
}

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-07T15:00:26.783Z  

```cpp
#include <stdio.h>  // Includes the standard input/output library

int main() {
    char input[100];  // Declares a character array to store the input string

    // Prompts the user to enter a sentence

    fgets(input, sizeof(input), stdin);  // Reads a line of text from standard input (keyboard) and stores it in 'input'

    printf("You entered: %s", input);  // Displays the input string back to the user

    return 0;  // Indicates that the program ended successfully
}


```

---

[View on CodeChef](https://www.codechef.com/problems/DWLLX201)