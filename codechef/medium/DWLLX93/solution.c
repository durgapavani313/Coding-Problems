#include <stdio.h>

int main() {
    // Declare the base bill amount and tip amount
    double billAmount = 1000.0;  // in INR
    double tip = 100.0;

    int friends = 5; // Number of friends sharing the bill

    // Write Your Code
    double totalBill=billAmount+tip;
    double eachPersonPays=totalBill/friends;
    // Print the amount
    printf("Total Bill: INR %.2f\n", totalBill);
    printf("Each Person Pays: INR %.2f\n",eachPersonPays);
    
    return 0;
}