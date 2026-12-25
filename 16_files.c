//FILE *f = fopen("notes.txt", "w"); -> open a file. "w" = write, "r" = read, "a" = add to the end
//"w" WIPES the old file! Use "a" to add without deleting
//ALWAYS check: if (f == NULL) -> couldn't open it (wrong name, missing file...)
//fprintf(f, "Score: %d\n", 95); -> like printf, but writes INTO the file
//fgets(line, 100, f) -> reads one line from the file (NULL when there are no more lines)
//while (fgets(line, 100, f) != NULL) { ... } -> read every line
//fclose(f); -> ALWAYS close the file when done (like free for files)
//gcc 16_files.c -o files
//.\files.exe
//git add . | git commit -m "Topic 16: Files" | git push

// Topic 16: Reading and writing files
/*#include <stdio.h>

int main(void){
    FILE *f = fopen("Notes.txt","w");


    if (f == NULL){
        printf("COuld not find file");
        return 1;
    }

    fprintf(f,"Topic 16: Files\n");
    fprintf(f,"Score: %d\n",95);
    fclose(f);
    printf("Saved to notes.txt\n");


    char line[100];
    f= fopen("Notes.txt","r");
    if (f == NULL){
        printf("COuld not find file");
        return 1;
    }

    printf("File contents\n");
    while (fgets(line,100,f) != NULL){
        printf("%s",line);
    }
    fclose(f);
    return 0;

}
*/
\

#include <stdio.h>
int main(void){

    char name[20];
    int age;

    printf("What is your name: ");
    scanf("%s",name);

    printf("What is your age: ");
    scanf("%d",&age);


    FILE *f = fopen("Profile.txt","w");

    if (f == NULL){
        printf("Could not find file\n");
        return 1;
    }

    fprintf(f,"Name: %s\n",name);
    fprintf(f,"Age: %d\n",age);
    fclose(f);
    printf("Saved to Profile.txt");

    char line[100];
    f= fopen("Profile.txt","r");
    if (f == NULL){
        printf("Could not find file\n");
        return 1;
    }

    printf("Contents line\n");
    while (fgets(line, 100,f)!= NULL){
        printf("%s",line);

    }

    fclose(f);
    return 0;















}