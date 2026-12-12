# PCPSW2P4

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Distance Travelled by an Object

Write a C program to read the speed of an object and the time taken to travel. Calculate the distance travelled by the object and display the result.

### Steps to Complete:
- Read the speed and time using scanf().
- Calculate the distance using the formula: Distance = Speed × Time
- Display the calculated distance using printf().
### Input Format

Two integer values representing the speed and time.

### Output Format

The output should contain a single line in the following format:

```
Distance = \<distance> 

```

### Sample 1:
Input
Output

```
60 2
```

```
Distance = 120
```

### Sample 2:
Input
Output

```
80 3
```

```
Distance = 240
```

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-12T16:30:18.606Z  

```c_cpp
#include <stdio.h>

int main() {
	// your code goes 
	int Speed, Time, Distance;
    scanf("%d %d",&Speed, &Time);
    Distance = Speed * Time;
    printf("Distance = %d", Distance);
    return 0;
}


```

---

[View on CodeChef](https://www.codechef.com/problems/PCPSW2P4)