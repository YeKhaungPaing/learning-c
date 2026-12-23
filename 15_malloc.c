//malloc = ask for memory WHILE the program runs (when you don't know the size in advance)
//#include <stdlib.h> -> needed for malloc and free
//int *arr = malloc(n * sizeof(int)); -> n int-sized boxes, arr = address of the first one
//sizeof(int) = how many bytes one int takes (usually 4)
//Use it exactly like an array: arr[0], arr[i], &arr[i] in scanf
//ALWAYS check: if (arr == NULL) -> malloc failed (no memory left)
//ALWAYS free(arr); when done -> forgetting = "memory leak"
//gcc 15_malloc.c -o malloc
//.\malloc.exe
//git add . | git commit -m "Topic 15: Dynamic memory" | git push

// Topic 15: Dynamic memory (malloc and free)
// Topic 15: Dynamic memory (malloc and free)
/*#include <stdio.h>

#include <stdlib.h>

int main(void){
    int n;
    printf("How many scores? ");
    scanf("%d", &n);


    int *scores = malloc(n*sizeof(int));
    if (scores == NULL){
        printf("Out of memory");
        return 1;
    }

    for (int i = 0; i<n; i++){
        printf("Score %d: ", i+1);
        scanf("%d", &scores[i]);
    }

    int total = 0;
    for (int i = 0; i<n; i++){
        total += scores[i];

        
    }
    printf("Total: %d\n",total);
    free (scores);
    return 0;

    
}
*/

#include <stdio.h>
#include <stdlib.h>

int main(void){
    int n;
    printf("How many numbers? ");
    scanf("%d", &n);


    int *scores = malloc(n*sizeof(int));
    if (scores == NULL){
        printf("Out of memory\n");
        return 1;
    }


    for (int i = 0; i<n; i++){
        printf("Number %d: ",i+1);
        scanf("%d", &scores[i]);
    }

    float total = 0;
    for (int i = 0; i<n; i++ ){
        total += scores[i];
    }

    float average;
    average = total / n;

    printf("Total: %.0f\n", total);
    printf("Average is: %.2f\n", average);

    free(scores);
    return 0;




}
 


