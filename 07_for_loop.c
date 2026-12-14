//for (start; condition; step) { ... } -> repeats the code in { } while condition is TRUE
//Example: for (int i = 1; i <= 5; i++) -> i goes 1, 2, 3, 4, 5 then stops
//start: runs ONCE at the beginning (int i = 1)
//condition: checked BEFORE each loop, stops when FALSE (i <= 5)
//step: runs AFTER each loop (i++ adds 1, i += 2 adds 2, i-- counts down)
//Running total: make sum = 0 BEFORE the loop, then sum += i INSIDE it
//No semicolon after for ( ): for (...); { } is a bug, the loop does nothing
//Off-by-one: i < 5 runs 1-4, i <= 5 runs 1-5. Check your first and last value!
//gcc 07_for_loop.c -o for_loop
//.\for_loop.exe

// Topic 07: For loops
#include <stdio.h>
int main(void){

    int num;

printf("Enter the number uw use: \n");
scanf("%d", &num);



for (int i = num; i >0; i-=1){
    printf("%d - %d = %d\n", num, i, num - i);
}
printf("lift off!");

return 0;

}




