#include <stdio.h>

// Function declaration
int findMax(int a, int b);

int main() {
    int num1, num2;
    scanf("%d %d",&num1, &num2);
    // Your code goes here
    int result=findMax(num1, num2);
    
    // Print the result
    printf("The maximum number is: %d\n", result);
    
    return 0;
}

// Define your function here
int findMax(int a, int b)
{
    if(a>b)
       return a;
    else
       return b;
}
