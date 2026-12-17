//A function = named block of code you can reuse. Write once, call many times
//Shape: return_type name(inputs) { code; return answer; }
//int add(int a, int b) { return a + b; } -> takes 2 ints, gives back 1 int
//void = gives NOTHING back (just does a job, like printing): void say_hi(void) { ... }
//(void) in the brackets = takes no inputs
//return = sends the answer back AND ends the function immediately
//Calling it: int x = add(5, 3); -> a becomes 5, b becomes 3, x gets 8
//Write functions ABOVE main, so C knows about them before main uses them
//gcc 09_functions.c -o functions
//.\functions.exe
//git add . | git commit -m "Topic 09: Functions" | git push

// Topic 09: Functions
/*
#include <stdio.h>

int square_it(int x) {
    return x * x;
}

int main(void) {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    int answer = square_it(num);
    printf("The answer to your square is %d\n", answer);
    return 0;
}
*/

/*
#include <stdio.h>

int money(int a, int b){
    return a - b;
}

int main(void){

    int money_owe;
    printf("How much do you owe: ");
    scanf("%d", &money_owe);

    int money_paid;
    printf("How much have you paid: ");
    scanf("%d", &money_paid);

    int total = money(money_owe, money_paid);
    printf("The total remaining money owed is %d", total);
    return 0;
}
*/

#include <stdio.h>

void printing_length(int length){
    for (int i = 0; i < length; i++){
        printf("=");
    }
    printf("\n");
}




void greet(void){
    printf("Welcome to me shop guys\n");
}




int money (int a, int b){
    return a * b;
}

int main(void){
    
    int price;
    printf("Enter price: ");
    scanf("%d", &price);

    int quantity;
    printf("Enter quantity: ");
    scanf("%d", &quantity);


    
    printf("\n");

    int total = money(price, quantity);
    printing_length(20);
    greet();
    printf("The total is %d\n", total);
    printing_length(20);


    


    return 0;
}

