//while (condition) { ... } -> repeats WHILE condition is TRUE, checks BEFORE each loop
//do { ... } while (condition); -> runs at least ONCE, checks AFTER (note the ; at the end!)
//for = you KNOW how many times | while = repeat UNTIL something happens
//Something inside the loop MUST change the condition, or it loops FOREVER
//Stuck in an infinite loop? Press Ctrl+C in PowerShell to stop it
//do-while is perfect for "keep asking until the input is valid"
//gcc 08_while.c -o while
//.\while.exe
//git add . | git commit -m "Topic 08: While loops" | git push


// Topic 08: While and do-while loops
#include <stdio.h>
int main(void){

    int correct = 1234;
    int guess;

    do{
        printf("Pls enter the pin: ");
        scanf("%d", &guess);

        if(guess != correct){
            printf("You wrong man");
        }

    
    }while (guess != correct);
    printf("Yay you got it wooo!. THe correct pin is %d", guess );

        
    
    return 0;
}