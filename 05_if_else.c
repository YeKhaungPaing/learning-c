//if (condition) { ... } -> runs the code in { } only if the condition is TRUE
//else if (condition) { ... } -> checked only if everything above was FALSE
//else { ... } -> runs if NOTHING above was true (optional, always last)
//Compare: == equal | != not equal | > | < | >= | <=
//WARNING: = stores a value, == compares. if (x = 5) is a BUG, use if (x == 5)
//Combine: && AND (both true) | || OR (at least one true) | ! NOT (flips true/false)
//Order matters: C checks top to bottom and stops at the FIRST true condition
//No semicolon after if ( ): if (x > 5); { } is a bug
//gcc 05_if_else.c -o if_else

// Topic 05 practice: Bubble tea order
#include <stdio.h>

int main(void) {
    char size;
    char pearls;
    int price;

    printf("Enter your cup size (S/M/L): ");
    scanf(" %c", &size);                          // space skips any leftover Enter

    if (size == 'S' || size == 's') {             // accept upper or lowercase
        printf("Small is $3\n");
        price = 3;
    } else if (size == 'M' || size == 'm') {
        printf("Medium is $4\n");
        price = 4;
    } else if (size == 'L' || size == 'l') {      // else IF, because it has a condition
        printf("Large is $5\n");
        price = 5;
    } else {                                      // plain else = anything else
        printf("Invalid size\n");
        return 0;                                 // stop, no price to show
    }

    printf("Do you want to add pearls? (y/n): ");
    scanf(" %c", &pearls);                        // space skips the Enter from the size

    if (pearls == 'y' || pearls == 'Y') {
        price += 1;                               // pearls cost $1
    }

    printf("Your total price is $%d\n", price);   // %d because price is an int
    return 0;
}