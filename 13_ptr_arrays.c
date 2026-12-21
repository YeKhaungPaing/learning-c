//An array's NAME = the ADDRESS of box 0 -> scores is the same as &scores[0]
//That's why strings need no & in scanf: name is already an address
//int *p = scores; -> no & needed, p points to box 0
//*p = box 0 | *(p + 1) = box 1 | *(p + 2) = box 2 (p + 1 = "one box further")
//p[i] and *(p + i) mean the same thing
//Pass an array to a function: void f(int *arr, int size) -> call f(scores, 4)
//The function changes the REAL array (it has the address), so no return needed
//Always pass the size too: the function can't tell how big the array is
//gcc 13_ptr_arrays.c -o ptr_arrays
//.\ptr_arrays.exe
//git add . | git commit -m "Topic 13: Pointers with arrays" | git push

// Topic 13: Pointers with arrays
/*
#include <stdio.h>

void add_bonus(int *arr, int size){       // gets the array's address + how many boxes
    for(int i = 0; i<size; i++){          // visit every box
        arr[i] += 5;                      // add 5 to the REAL box
    }
}

int main(void){
    int scores[4] = {25,35,45,55};        // 4 boxes
    int *p = scores;                      // p = address of box 0 (array name = address, no &)

    printf("scores[0] = %d\n", scores[0]);   // box 0: 25
    printf("*p = %d\n", *p);                 // go to p's address: 25 (same box)
    printf("*(p+1) = %d\n", *(p+1));         // one box further: 35

    add_bonus(scores, 4);                 // pass the address, so the function changes the real array

    for(int i = 0; i<4; i++){
        printf("%d\n", scores[i]);        // 30 40 50 60
    }

    printf("\n");
    return 0;
}
*/

#include <stdio.h>

void reset_all(int *arr, int size) {        // gets the array's address + how many boxes
    for (int i = 0; i < size; i++) {
        arr[i] = 0;                         // set the REAL box to 0
    }
}

int main(void) {
    int marks[5] = {10, 20, 30, 40, 50};

    printf("Before: ");
    for (int i = 0; i < 5; i++) {           // print every box
        printf("%d ", marks[i]);
    }
    printf("\n");

    reset_all(marks, 5);                    // array name = address, no &

    printf("After: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", marks[i]);
    }
    printf("\n");

    return 0;
}