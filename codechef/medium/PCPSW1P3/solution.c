#include <stdio.h>

int main() {
	// your code goes here
    float P,R,T,SI;
    scanf("%f %f %f",&P,&R,&T);
    SI=(P*R*T)/100;
    printf("The simple interest is: %f",SI);
    return 0;
}

