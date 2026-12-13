//if (condition) { ... } -> runs the code in { } only if the condition is TRUE
//else if (condition) { ... } -> checked only if everything above was FALSE
//else { ... } -> runs if NOTHING above was true (optional, always last)
//Compare: == equal | != not equal | > | < | >= | <=
//WARNING: = stores a value, == compares. if (x = 5) is a BUG, use if (x == 5)
//Combine: && AND (both true) | || OR (at least one true) | ! NOT (flips true/false)
//Order matters: C checks top to bottom and stops at the FIRST true condition
//No semicolon after if ( ): if (x > 5); { } is a bug
//gcc 05_if_else.c -o if_else

#include <stdio.h>


int main(void){

    char size;
    char pearls;
    int price;
    printf("Enter your cup size:");
    scanf("%c", &size);


    if (size == 'S'){
        printf("Small is $3");
        price = 3;
        

    }
    else if (size == 'M'){
        printf("Medium is $4\n");
        price = 4;

    }

    else if (size == 'L'){
        printf("Large is $5");
        price = 5;

    }

    printf("Do you want to add pearls");
    scanf("%c", &pearls);

    if (pearls == 'Y'){
        price += 2;



    }

    printf("Your total price is  %c\n", price);
    return 0;





    
}