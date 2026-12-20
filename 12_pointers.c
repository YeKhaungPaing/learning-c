//Pointer = a variable that holds an ADDRESS (where another variable lives)
//&age = "the address of age"
//int *p = &age; -> p is a pointer to an int, holding age's address
//*p = "go to the address in p" -> read it: *p | change it: *p = 25;
//Changing *p changes the REAL variable (age), because p points to it
//This is why scanf needs &: you give it the ADDRESS so it can put the value there
//Functions can change your variable if you pass its address: add_ten(&age);
//gcc 12_pointers.c -o pointers
//.\pointers.exe
//git add . | git commit -m "Topic 12: Pointers" | git push

// Topic 12: Pointers
/*#include <stdio.h>
void add_ten(int *p){

    *p = *p +10;

}

int main(void){
    int age = 19;
    int *p = &age;


    printf("age= %d\n",age);
    printf("*p= %d\n",*p);


    *p = 25;
    printf("age is now %d\n");


    add_ten(&age);
    printf("After add_ten: %d\n",age);
    return 0;
}
*/

#include <stdio.h>
void double_it(int *p){
    *p = *p * 2;
}

int main(void){
    int age = 8;
    int *p = &age;

    printf("Before: %d\n", age);

    double_it(&age);
    printf("After: %d\n",age);



    *p = 100;
    printf("*p is now %d", age);
    return 0;
}


