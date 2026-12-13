# XNDQM386

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Exam Scores

Write a program to calculate the  **total**  and  **average**  scores of three subjects:  **Math, Science, and English**. This will help track a student's overall performance by combining the scores of all three subjects.

 **Steps to Complete:** 

- Read the scores of three subjects from the user: Math, Science, and English.
- Use arithmetic operations to calculate the total and average score. Round the average to 1 decimal place.
- Display the results in the specified format.
### Input Format

The input consists of three space-separated integer values representing the scores in Math, Science, and English, respectively.

### Output Format

The output should contain a single line in the following format:

Total: <total>
Average Score: <average>

The average should be displayed rounded to 1 decimal place.

### Sample 1:
Input
Output

```
80
90
85
```

```
Total Score: 255
Average Score: 85.0

```

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-13T09:14:36.761Z  

```c_cpp
#include <stdio.h>

int main() {
	// your code goes here
    int Math, Science, English;
    scanf("%d %d %d",&Math, &Science, &English);
    float Total = Math + Science + English;
    float Average_Score = Total / 3;
    printf("Total Score: %.1f\n", Total);
    printf("Average Score: %.1f", Average_Score);
    return 0;
}


```

---

[View on CodeChef](https://www.codechef.com/problems/XNDQM386)