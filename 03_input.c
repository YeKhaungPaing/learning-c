//scanf = waits for the user to type a value + Enter, then stores it in a variable
//Ask first with printf, then read with scanf | Example: printf("Age: "); scanf("%d", &age);
//Int   -> scanf("%d", &age);       (same placeholders as printf)
//Float -> scanf("%f", &height);    (use plain %f, NOT %.2f, in scanf)
//Char  -> scanf(" %c", &initial);  (space before %c skips the leftover Enter key)
//ALWAYS put & before the variable in scanf (& = "store it here"). Forgetting it = crash
//gcc 03_input.c -o input


#include <stdio.h>

int main(void){

    int quantity;
    float item_price;
    char initial;


    printf("Enter item price: ");
    scanf("%f", &item_price);


    printf("Enter quantity: ");
    scanf("%d", &quantity);

    printf("Enter your initial: ");
    scanf(" %c", &initial);

    printf("\n===== RECEIPT =====");

    printf("\nItem price: %.2f", item_price);
    printf("\nQuantity: %d", quantity);
    printf("\nTotal: %.2f", item_price * quantity);
    printf("\nCustomer: %c", initial);
    printf("\n===================");

    return 0;
}