# PCPSW6P4

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Concatenate two strings without using built-in fun

Write a C program to read two strings from the user and concatenate them into a single string without using any built-in library functions (such as `strcat()` or `strlen()`).

The resulting concatenated string should contain all characters of the first string followed immediately by all characters of the second string.

### Input Format
- The first line contains the first string.
- The second line contains the second string.
### Output Format

Print the concatenated string on a single line.

### Sample 1:
Input
Output
```
Hello
World
```
```
HelloWorld
```
### Sample 2:
Input
Output
```
Data
Structure
```
```
DataStructure
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-24T14:49:10.017Z  

```c
#include <stdio.h>

int main() {
	// your code goes here
    char str1[100], str2[100];
    int i, j;
    scanf("%s", str1);
    scanf("%s",str2);
    for(i = 0; str1[i] != '\0'; i++);
    for(j = 0; str2[j] != '\0'; i++, j++)
        str1[i] = str2[j];
    str1[i] = '\0';
    printf("%s",str1);
    return 0;
}


```

---

[View on CodeChef](https://www.codechef.com/problems/PCPSW6P4)