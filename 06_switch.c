//switch (variable) { case VALUE: ... break; } -> jumps to the case that matches
//Only for EXACT matches of int or char: case 3: or case 'S': (no ranges like > 50)
//break; = leave the switch. FORGET IT and C keeps running into the next case!
//Two cases can share code: case 'S': case 's': ... break;
//default: = like else, runs if no case matched (put it last)
//Use if/else for ranges (age < 12), switch for exact choices (menu options, letters)
//gcc 06_switch.c -o switch
// .\switch.exe
// Topic 06: Switch
#include <stdio.h>
int main(void){

    int a;
    int day;

    printf("Enter a number from 1 to 7 to tell you the day: ");
    scanf("%d", &day);


    switch(day){
        case 1:
        printf("Monday\n");
        printf("Its an weekday\n");
        break;
        case 2:
        printf("Tuesday\n");
        break;
        case 3:
        printf("Wednesday\n");
        break;
        case 4:
        printf("Thursday\n");
        break;
        case 5:
        printf("Friday\n");
        break;
        case 6:
        printf("Saturday\n");
        break;
        case 7:
        printf("Sunday\n");
        break;
        


        default:
            printf("Please only type 1-7.");

        
            
        

    }

    if (day >= 1 && day<=5 ){
            printf("its an weekday");
        
        } else if (day ==6 || day==7){
            printf("its an weekend");
        }
    return 0;


}