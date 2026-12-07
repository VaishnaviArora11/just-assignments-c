//                                                               Question 99 : Duplicate Filenames

// A file system duplicates filenames before editing. 
// Implement a solution to copy a string into another.




#include <stdio.h>
#include <string.h>

int main(){
    char name[25];
    fgets(name, 25, stdin);
    char name2[strlen(name)];
    strcpy(name2, name);
    puts(name2);
}