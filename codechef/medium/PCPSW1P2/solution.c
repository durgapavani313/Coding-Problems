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

