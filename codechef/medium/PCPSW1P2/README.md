# PCPSW1P2

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Temperature Conversion

Write a C program to convert a temperature from Fahrenheit to Celsius or from Celsius to Fahrenheit based on the user's choice. Read the temperature using `scanf()` and display the converted temperature using `printf()`. Round the result to 2 decimal places.

### Steps to Complete:
- Read the conversion choice and temperature using `scanf()`.
- If the choice is `1`, convert Fahrenheit to Celsius.
- If the choice is `2`, convert Celsius to Fahrenheit.
- Display the converted temperature rounded to 2 decimal places.
### Input Format

The first value represents the conversion choice: 1 for Fahrenheit to Celsius 2 for Celsius to Fahrenheit

The second value represents the temperature.

### Output Format

The output should contain a single line in the following format:

For choice 1: Celsius = <converted_temperature>

For choice 2: Fahrenheit = <converted_temperature>

### Sample 1:
Input
Output
```
1 212
```
```
Celsius = 100.00
```
### Sample 2:
Input
Output
```
2 100
```
```
Fahrenheit = 212.00
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-21T14:51:08.404Z  

```c
#include <stdio.h>

int main() {
	// your code goes here
	int choice;
    float temperature,result;
    scanf("%d %f",&choice,&temperature);
    if(choice==1) {
        result=(temperature-32)*5/9;
        printf("Celsius = %.2f\n",result);
    }
    else if(choice==2) {
        result=(temperature*9/5)+32;
        printf("Fahrenheit = %.2f",result);
    }
    return 0;
}


```

---

[View on CodeChef](https://www.codechef.com/problems/PCPSW1P2)