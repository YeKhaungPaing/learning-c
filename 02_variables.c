//Int (stores whole number) | Example (int age = 19;) | print with (%d)
//Float (stores decimal) | Example (float height  = 177.5;) | print with (%f) or (%.2f) for 2 decimals 
//Char (stores one character) | Example (Char grade = 'A';) | print with (%c)
//gcc 02_variables.c -o variables
#include <stdio.h>

int main(void){

    float itemPrice = 2.50;
    int quantity = 3;
    char customer = 'Y';


    printf("===== RECEIPT =====\n");
    printf("itemPrice: %.2f\n", itemPrice);
    printf("Quantity: %d\n", quantity);
    float total = quantity * itemPrice;
    printf("Total: $%.2f\n", total);
    printf("Customer: %c\n", customer);
    printf("===================\n");

    return 0;


}

