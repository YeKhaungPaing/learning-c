//Array = many values of the SAME type under ONE name
//int scores[5] = {70, 85, 92, 60, 78}; -> 5 int boxes in a row
//Get one box: scores[0] -> counting starts at 0, NOT 1!
//5 boxes = index 0, 1, 2, 3, 4 -> scores[5] does NOT exist (bug!)
//Change one box: scores[3] = 65;
//Loop through all: for (int i = 0; i < 5; i++) { scores[i] }
//Use i < 5 (not i <= 5) or you go one box too far
//gcc 10_temps.c -o temps
//.\temps.exe
//git add . | git commit -m "Topic 10: Arrays" | git push

// Topic 10: Arrays
 /* #include <stdio.h>

int main(void) {
    int spent[5] ;
    int total = 0;

    for (int i = 0; i < 5; i++) {          // loop 1: read
        printf("Day %d: ", i + 1);
        scanf("%d", &spent[i]);
    }

    printf("---\n");

    for (int i = 0; i < 5; i++) {          // loop 2: print + add
        printf("Day %d spent $%d\n", i+1, spent[i]);
        total += spent[i];
    }

    printf("Total: $%d\n", total);
    return 0;
}

*/

#include <stdio.h>
int main(void){
    int score[4];
    int total = 0;
    int passed = 0;


    for (int i = 0; i <4; i++){
        printf("Quiz %d: \n", i+1);
    scanf("%d", &score[i]);

    }
    
    printf("-------\n");

    for (int i = 0; i<4; i++){
        printf("Quiz %d: %d\n", i+1, score[i]);
        total += score[i];

        if (score[i] >= 50){
        passed ++;
    }


    }
    

    printf("Total: %d", total);
    printf("Passed is %d\n", passed);
}




