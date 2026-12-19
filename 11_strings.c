//String = text = a char ARRAY: char name[20]; (room for 19 letters + hidden \0 end marker)
//Print with %s: printf("%s", name);
//Read with %s, NO & : scanf("%19s", name); (19 = max letters, stops overflow)
//scanf %s stops at a SPACE -> "Ye Khaung" only reads "Ye"
//One letter: name[0] (a char, print with %c)
//#include <string.h> -> strlen(name) = number of letters (not counting \0)
//gcc 11_strings.c -o strings
//.\strings.exe
//git add . | git commit -m "Topic 11: Strings" | git push

// whole name is always %s
//%d is number
//%c is bascxiallyt one chatacyer

// Topic 11: Strings
/*#include <stdio.h>
#include <string.h>

int main(void){
    char name[20];
    printf("Enter your name pls: ");
    scanf("%19s", name);

    printf("Hello, %s\n",name);
    printf("Your name has %d letters.\n", (int)strlen(name));
    printf("The first letter is %c\n", name[0]);


    for (int i = 0;i < (int)strlen(name); i++){
        printf("%c-", name[i]);
    }



}
    */

#include <stdio.h>
#include <string.h>

int main(void){
    char name[20];

    printf("Enter a word: ");
    scanf("%19s", name);

    int count = 0;


    for (int i = 0;i < (int)strlen(name); i++){
        if(name[i]== 'A' || name[i] == 'a'){
            count ++;

        }
        
        
    }
    printf("The letter 'a' appears %d times.\n", count);


}
