//+ add | - subtract | * multiply | / divide | % remainder (modulo)
//int / int = int -> 7 / 2 = 3 (decimal is DROPPED, not rounded)
//For a decimal answer, make one side a float: (float)7 / 2 = 3.5
//% gives the remainder: 7 % 2 = 1 | only works with ints | use %% to PRINT a % sign
//Shortcuts: x += 5 (x = x + 5) | x -= 5 | x *= 2 | x++ (x = x + 1) | x-- (x = x - 1)
//Order: * / % happen before + - | use ( ) to force order: (2 + 3) * 4 = 20
//gcc 04_math.c -o math

#include <stdio.h>
int main(void){

    int digits;
    int hundred;
    int Tens;
    int single;

    printf("Enter a 3-digit number: ");
    scanf("%d", &digits);

    hundred = digits / 100;
    int leftover = digits % 100;
    Tens = leftover / 10;
    single = leftover % 10;

    printf("%d digits = %d hundred, %d Tens, %d single\n", digits, hundred, Tens, single);


    return 0;



    



}