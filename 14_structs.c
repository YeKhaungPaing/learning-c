//struct = bundle DIFFERENT types into one thing (like an ID card)
//Blueprint (above main): struct Student { char name[20]; int age; float score; };
//Note the ; after the closing } of a struct!
//Make one: struct Student s1 = {"Ye", 19, 88.5}; (fills in order)
//Get a part with a dot: s1.name | s1.age | s1.score
//Change a part: s1.score = 92.0;
//Array of structs: struct Student class[30]; -> class[i].name
//gcc 14_structs.c -o structs
//.\structs.exe
//git add . | git commit -m "Topic 14: Structs" | git push

// Topic 14: Structs
/*
#include <stdio.h>

struct Student {                          // blueprint: every Student has these 3 parts
    char name[20];
    int age;
    float score;
};                                        // ; after a struct's }

int main(void){
    struct Student s1 = {"Ye", 19, 100};  // make one student, filled in order
    printf("Name: %s\n", s1.name);        // dot = get that part
    printf("Age: %d\n", s1.age);
    printf("Score: %.1f\n", s1.score);

    s1.score = 101;                       // change one part
    printf("New score is: %.1f\n", s1.score);

    struct Student class[2] = {           // array of 2 students
        {"Nat", 67, 67.67},
        {"Natnat", 69, 69.67}
    };

    for (int i = 0; i < 2; i++){          // visit each student
        printf("%s is %d, %.1f\n", class[i].name, class[i].age, class[i].score);
    }                                     // loop ends HERE

    return 0;                             // FIX: moved outside the loop
}                                         // FIX: added, closes main
*/

#include <Stdio.h>

struct Contact {
    char name[20];
    int phone;
    int age;
};


int main(void){
    struct Contact s1 = {"Mia", 20, 91234567};
    printf("Name: %s\n", s1.name);
    printf("Phone: %d\n", s1.phone);
    printf("Age: %d\n", s1.age);


    s1.phone = 98765432;
    printf("New phone: %d\n", s1.phone);


    struct Contact class[2] = {
        {"Nat", 91112344, 21},
        {"Henry",98765432, 25}

    };

    for (int i = 0; i<2; i++){
        printf("%s is %d, number is %d\n", class[i].name, class[i].phone,class[i].age);
    };


    return 0;

}