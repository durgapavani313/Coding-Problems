#include <stdio.h>  

int main() {
    // Declare and initialize the variable 
    int ticketPrice = 120;     // Cost of one movie ticket in ?
    int ticketsSold = 50;      // Total tickets sold
    int expenses = 300;        // Fixed expenses for the day
    int snackEarnings = 500;   // Extra income from snacks
    
    // Write Your Code
    int gross_revenue = ticketPrice*ticketsSold;
    int after_expenses = gross_revenue - expenses;
    int total = after_expenses + snackEarnings;
    // Print all the results
    printf("Gross Revenue from Tickets: %d\n", gross_revenue);
    printf("After Expences: %d\n", after_expenses);
    printf("Final Total Snacks: %d", total);
    return 0;  
}